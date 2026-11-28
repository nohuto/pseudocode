/*
 * XREFs of ?GetSubGroupName@CGroup@GridGrouping@@QEAAJIPEAPEAG@Z @ 0x1802BCAA0
 * Callers:
 *     ?GetSubGroupName@CTileModel@@UEAAJ_KIPEAPEAG@Z @ 0x1802B48C0 (-GetSubGroupName@CTileModel@@UEAAJ_KIPEAPEAG@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GridGrouping::CGroup::GetSubGroupName(
        GridGrouping::CGroup *this,
        unsigned int a2,
        unsigned __int16 **a3)
{
  __int64 v3; // rdi
  __int64 result; // rax
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = *((_QWORD *)this + 9);
  v6 = 0LL;
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v3 + 48LL))(v3, a2, &v6);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 **))(**(_QWORD **)(v6 + 32) + 24LL))(
             *(_QWORD *)(v6 + 32),
             a3);
  return result;
}
