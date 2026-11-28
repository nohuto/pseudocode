/*
 * XREFs of ?SetValue@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180043630
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Initialize@CAutoplayContentHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x1800433A8 (-Initialize@CAutoplayContentHandler@DataModel@SystemSettings@@AEAAJXZ.c)
 */

HRESULT __fastcall SystemSettings::DataModel::CAutoplayContentHandler::SetValue(__int64 **this, HSTRING a2)
{
  HRESULT result; // eax
  __int64 *v5; // rsi
  __int64 v6; // rdi
  PCWSTR StringRawBuffer; // rbx
  __int64 *v8; // rsi
  __int64 v9; // rdi
  PCWSTR v10; // rbx

  result = SystemSettings::DataModel::CAutoplayContentHandler::Initialize((SystemSettings::DataModel::CAutoplayContentHandler *)this);
  if ( result >= 0 )
  {
    v5 = this[23];
    v6 = *v5;
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    result = (*(__int64 (__fastcall **)(__int64 *, __int64, PCWSTR))(v6 + 104))(v5, 1LL, StringRawBuffer);
    if ( result >= 0 )
    {
      v8 = this[23];
      v9 = *v8;
      v10 = WindowsGetStringRawBuffer(a2, 0LL);
      return (*(__int64 (__fastcall **)(__int64 *, _QWORD, PCWSTR, _QWORD))(v9 + 104))(v8, 0LL, v10, 0LL);
    }
  }
  return result;
}
