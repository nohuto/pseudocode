/*
 * XREFs of ?SetValue@CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1800436E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAutoplayDeviceHandler::SetValue(
        SystemSettings::DataModel::CAutoplayDeviceHandler *this,
        HSTRING a2)
{
  __int64 result; // rax
  __int64 *v5; // rsi
  __int64 v6; // rdi
  PCWSTR StringRawBuffer; // rbx
  __int64 *v8; // rsi
  __int64 v9; // rdi
  PCWSTR v10; // rbx

  if ( !*((_BYTE *)this + 184) )
    return 2147500037LL;
  v5 = (__int64 *)*((_QWORD *)this + 24);
  v6 = *v5;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  result = (*(__int64 (__fastcall **)(__int64 *, __int64, PCWSTR))(v6 + 104))(v5, 1LL, StringRawBuffer);
  if ( (int)result >= 0 )
  {
    v8 = (__int64 *)*((_QWORD *)this + 24);
    v9 = *v8;
    v10 = WindowsGetStringRawBuffer(a2, 0LL);
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD, PCWSTR))(v9 + 104))(v8, 0LL, v10);
  }
  return result;
}
