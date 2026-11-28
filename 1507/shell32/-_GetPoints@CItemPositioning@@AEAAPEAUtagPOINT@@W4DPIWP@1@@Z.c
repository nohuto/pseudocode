/*
 * XREFs of ?_GetPoints@CItemPositioning@@AEAAPEAUtagPOINT@@W4DPIWP@1@@Z @ 0x180426A68
 * Callers:
 *     ?_PositionItemsWithPoints@CItemPositioning@@AEAAXW4DPIWP@1@@Z @ 0x180427E38 (-_PositionItemsWithPoints@CItemPositioning@@AEAAXW4DPIWP@1@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F2A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

_QWORD *__fastcall CItemPositioning::_GetPoints(__int64 a1, int a2)
{
  unsigned int v2; // esi
  _QWORD *v4; // r14
  __int64 v5; // rdi
  _QWORD *v6; // rbx
  SIZE_T v7; // rax
  unsigned __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rcx
  unsigned int v11; // eax
  unsigned __int64 v12; // rcx
  SIZE_T v13; // rax
  unsigned int v14; // edx
  __int64 v15; // rcx
  void *v17; // [rsp+20h] [rbp-50h] BYREF
  STGMEDIUM v18; // [rsp+28h] [rbp-48h] BYREF
  __int16 v19; // [rsp+40h] [rbp-30h] BYREF
  __int64 v20; // [rsp+48h] [rbp-28h]
  int v21; // [rsp+50h] [rbp-20h]
  int v22; // [rsp+54h] [rbp-1Ch]
  int v23; // [rsp+58h] [rbp-18h]

  v2 = 0;
  v4 = 0LL;
  if ( a2 == 1 )
  {
    v5 = *(_QWORD *)(a1 + 32);
    v22 = -1;
    v19 = word_1807125A0;
    v21 = 1;
    v23 = 1;
    v20 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)v5 + 24LL))(v5, &v19, &v18) >= 0 )
    {
      v6 = GlobalLock(v18.hBitmap);
      if ( v6 )
      {
        v7 = GlobalSize(v18.hBitmap);
        v8 = (unsigned int)(*(_DWORD *)(a1 + 24) + 1);
        if ( (unsigned int)(v7 >> 3) >= (unsigned int)v8 )
        {
          v17 = 0LL;
          if ( is_mul_ok(v8, 8uLL) )
          {
            v9 = CTLocalAllocPolicy::Alloc((void *)v8, 64, 8 * v8, &v17);
            v4 = v17;
            if ( v9 >= 0 )
            {
              do
              {
                v10 = v2++;
                v4[v10] = v6[v10];
              }
              while ( v2 <= *(_DWORD *)(a1 + 24) );
            }
          }
        }
        GlobalUnlock(v18.hBitmap);
      }
      ReleaseStgMedium(&v18);
    }
  }
  else if ( !a2 )
  {
    if ( *(_QWORD *)(a1 + 40) )
    {
      v11 = *(_DWORD *)(a1 + 24);
      v12 = v11 + 1;
      if ( (unsigned int)v12 >= v11 )
      {
        v17 = 0LL;
        v13 = 8LL * (v11 + 1);
        if ( is_mul_ok(v12, 8uLL) )
        {
          if ( (int)CTLocalAllocPolicy::Alloc((void *)v12, 64, v13, &v17) >= 0 && (v14 = 1, *(_DWORD *)(a1 + 24)) )
          {
            v4 = v17;
            do
            {
              v15 = v14++;
              v4[v15] = **(_QWORD **)(a1 + 40);
            }
            while ( v14 <= *(_DWORD *)(a1 + 24) );
          }
          else
          {
            return v17;
          }
        }
      }
    }
  }
  return v4;
}
