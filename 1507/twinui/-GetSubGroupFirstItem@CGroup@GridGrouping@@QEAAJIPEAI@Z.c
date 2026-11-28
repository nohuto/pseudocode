/*
 * XREFs of ?GetSubGroupFirstItem@CGroup@GridGrouping@@QEAAJIPEAI@Z @ 0x1802BCA18
 * Callers:
 *     ?GetSubGroupFirstItem@CTileModel@@UEAAJ_KIPEAI@Z @ 0x1802B4860 (-GetSubGroupFirstItem@CTileModel@@UEAAJ_KIPEAI@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GridGrouping::CGroup::GetSubGroupFirstItem(
        GridGrouping::CGroup *this,
        unsigned int a2,
        unsigned int *a3)
{
  __int64 v3; // rdi
  int v5; // edx
  _QWORD *v6; // rax
  _QWORD *v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = *((_QWORD *)this + 9);
  v8 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD **))(*(_QWORD *)v3 + 48LL))(v3, a2, &v8);
  if ( v5 >= 0 )
  {
    v6 = v8;
    *a3 = -1;
    if ( v6[1] )
    {
      v5 = 0;
      *a3 = *(_DWORD *)(*(_QWORD *)*v6 + 16LL);
    }
    else
    {
      return (unsigned int)-2147316575;
    }
  }
  return (unsigned int)v5;
}
