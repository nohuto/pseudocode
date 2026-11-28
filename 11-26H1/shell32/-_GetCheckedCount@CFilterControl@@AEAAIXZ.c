/*
 * XREFs of ?_GetCheckedCount@CFilterControl@@AEAAIXZ @ 0x18045DE28
 * Callers:
 *     ?_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x18045E138 (-_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilterControl::_GetCheckedCount(CFilterControl *this)
{
  unsigned int v1; // eax
  __int64 v3; // rcx
  unsigned int v4; // edi
  unsigned int v5; // ebx
  __int64 v6; // rcx
  unsigned int v7; // eax
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-20h] BYREF
  int v11; // [rsp+3Ch] [rbp-1Ch] BYREF

  v1 = 0;
  v3 = *((_QWORD *)this + 17);
  v4 = 0;
  v10 = 0;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 24LL))(v3, &v10);
    v1 = v10;
  }
  v5 = 0;
  if ( v1 )
  {
    do
    {
      v6 = *((_QWORD *)this + 17);
      v9 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 32LL))(
             v6,
             v5,
             &GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab,
             &v9) >= 0 )
      {
        v11 = 0;
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v9 + 40LL))(v9, &v11);
        v7 = v4 + 1;
        if ( (v11 & 2) == 0 )
          v7 = v4;
        v4 = v7;
        (*(void (**)(void))(*(_QWORD *)v9 + 16LL))();
      }
      ++v5;
    }
    while ( v5 < v10 );
  }
  return v4;
}
