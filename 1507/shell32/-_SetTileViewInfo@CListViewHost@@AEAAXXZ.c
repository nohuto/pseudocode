/*
 * XREFs of ?_SetTileViewInfo@CListViewHost@@AEAAXXZ @ 0x180421F84
 * Callers:
 *     ?_OnPreViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z @ 0x18012EAC0 (-_OnPreViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

void __fastcall CListViewHost::_SetTileViewInfo(CListViewHost *this)
{
  __m128i si128; // xmm6
  int v3; // edx
  int v4; // eax
  __int64 v5; // rdi
  int v6; // [rsp+20h] [rbp-50h] BYREF
  int v7; // [rsp+28h] [rbp-48h] BYREF
  int v8; // [rsp+2Ch] [rbp-44h] BYREF
  int v9; // [rsp+30h] [rbp-40h]
  int v10; // [rsp+34h] [rbp-3Ch]
  int v11; // [rsp+3Ch] [rbp-34h]
  __m128i v12; // [rsp+40h] [rbp-30h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  memset_0(&v8, 0, 0x24uLL);
  v3 = *((_DWORD *)this + 89) & 0x2000000;
  v7 = 40;
  v8 = 7;
  v12 = si128;
  v11 = v3 != 0 ? 20 : 2;
  if ( v3 )
  {
    v9 = 4;
  }
  else
  {
    v4 = *((_DWORD *)this + 95);
    if ( v4 )
    {
      v9 = 17;
      v10 = v4;
    }
    else
    {
      v5 = *((_QWORD *)this + 46);
      v9 = 24;
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 176LL))(v5, &v6);
      v10 = 20 * v6;
    }
  }
  (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 38) + 912LL))(*((_QWORD *)this + 38), &v7);
}
