/*
 * XREFs of ?Create@CApplicationChannel@DirectComposition@@SAJPEAI0PEAPEAX@Z
 * Callers:
 *     NtDCompositionCreateChannel
 * Callees:
 *     ??0CApplicationChannel@DirectComposition@@IEAA@PEAVCConnection@1@_NI@Z
 *     ?AcquireExclusive@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?Current@CProcessData@DirectComposition@@SAPEAV12@XZ
 *     ?GetDefaultConnection@CConnection@DirectComposition@@SAPEAV12@XZ
 *     ?Initialize@CApplicationChannel@DirectComposition@@IEAAJPEAIPEAPEAX@Z
 *     ?Release@CChannel@DirectComposition@@QEAAKXZ
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 *     DirectComposition::Memory::AllocateAndClear_0
 */

__int64 __fastcall DirectComposition::CApplicationChannel::Create(unsigned int *a1, unsigned int *a2, void **a3)
{
  struct DirectComposition::CConnection *DefaultConnection; // rbp
  __int64 v7; // r8
  DirectComposition::CApplicationChannel *v8; // rax
  DirectComposition::CApplicationChannel *v9; // rax
  DirectComposition::CApplicationChannel *v10; // rsi
  __int64 v11; // rcx
  signed int v12; // edi
  struct DirectComposition::CProcessData *v13; // rax
  struct DirectComposition::CProcessData *v14; // r14
  RTL_GENERIC_TABLE *v15; // rcx
  PVOID inserted; // rbx
  _DWORD Buffer[2]; // [rsp+20h] [rbp-28h] BYREF
  DirectComposition::CApplicationChannel *v19; // [rsp+28h] [rbp-20h]

  DefaultConnection = DirectComposition::CConnection::GetDefaultConnection((__int64)a1);
  if ( !DefaultConnection )
  {
    return (unsigned int)-1073741790;
  }
  LOBYTE(v7) = 1;
  v8 = (DirectComposition::CApplicationChannel *)DirectComposition::Memory::AllocateAndClear_0(
                                                   0xB30uLL,
                                                   1667318596LL,
                                                   v7);
  if ( !v8
    || (v9 = DirectComposition::CApplicationChannel::CApplicationChannel(v8, DefaultConnection, 1, *a2),
        (v10 = v9) == 0LL) )
  {
    v12 = -1073741801;
    goto LABEL_8;
  }
  v12 = DirectComposition::CApplicationChannel::Initialize(v9, a2, a3);
  if ( v12 < 0 )
  {
    goto LABEL_10;
  }
  v13 = DirectComposition::CProcessData::Current(v11);
  v14 = v13;
  if ( !v13 )
  {
    v12 = -1073741823;
    goto LABEL_10;
  }
  DirectComposition::CCriticalSection::AcquireExclusive(*((PERESOURCE *)v13 + 1));
  Buffer[0] = *((_DWORD *)v10 + 7);
  v15 = *(RTL_GENERIC_TABLE **)v14;
  Buffer[1] = 0;
  v19 = v10;
  inserted = RtlInsertElementGenericTable(v15, Buffer, 0x10u, 0LL);
  v12 = inserted == 0LL ? 0xC0000017 : 0;
  ExReleaseResourceLite(*((PERESOURCE *)v14 + 1));
  KeLeaveCriticalRegion();
  if ( !inserted )
  {
LABEL_10:
    DirectComposition::CChannel::Release(v10);
    goto LABEL_8;
  }
  *a1 = *((_DWORD *)v10 + 7);
LABEL_8:
  DirectComposition::CConnection::Release(DefaultConnection);
  return (unsigned int)v12;
}
