/*
 * XREFs of DCompositionEnableHwProtectionTeardown
 * Callers:
 *     ?DxgkEngSetHwProtectionTeardownRecovery@@YAJPEAU_D3DKMT_SETHWPROTECTIONTEARDOWNRECOVERY@@@Z
 *     xxxVideoPortCalloutThread
 * Callees:
 *     ?AcquireExclusive@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?Commit@CApplicationChannel@DirectComposition@@QEAAJPEA_N_N1PEBUSynchronizationObject@2@PEAVCMilProtocolBlock@@PEAII@Z
 *     ?GetDefaultConnection@CConnection@DirectComposition@@SAPEAV12@XZ
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 *     ?SetChannelIntegerProperty@CApplicationChannel@DirectComposition@@QEAAJUDCOMPOSITION_PROPERTY_ID@@_J@Z
 *     ?Unlock@CChannel@DirectComposition@@QEAAXXZ
 */

__int64 __fastcall DCompositionEnableHwProtectionTeardown(__int64 a1)
{
  int v1; // edi
  struct DirectComposition::CConnection *DefaultConnection; // rax
  __int64 *v3; // rbx
  int v4; // edi

  v1 = a1;
  DefaultConnection = DirectComposition::CConnection::GetDefaultConnection(a1);
  v3 = (__int64 *)DefaultConnection;
  if ( DefaultConnection )
  {
    DirectComposition::CCriticalSection::AcquireExclusive(*(PERESOURCE *)(*((_QWORD *)DefaultConnection + 19) + 32LL));
    v4 = DirectComposition::CApplicationChannel::SetChannelIntegerProperty(v3[19], 1, v1 != 0);
    if ( v4 >= 0 )
    {
      v4 = DirectComposition::CApplicationChannel::Commit(
             (DirectComposition::CApplicationChannel *)v3[19],
             0LL,
             0LL,
             0,
             0LL,
             0LL,
             0LL,
             0);
    }
    DirectComposition::CChannel::Unlock((DirectComposition::CChannel *)v3[19]);
    DirectComposition::CConnection::Release((DirectComposition::CConnection *)v3);
  }
  else
  {
    return (unsigned int)-1073741790;
  }
  return (unsigned int)v4;
}
