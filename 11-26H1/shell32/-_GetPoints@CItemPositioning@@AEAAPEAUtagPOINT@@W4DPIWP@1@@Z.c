/*
 * XREFs of ?_GetPoints@CItemPositioning@@AEAAPEAUtagPOINT@@W4DPIWP@1@@Z @ 0x1801C56F8
 * Callers:
 *     ?_PositionItemsWithPoints@CItemPositioning@@AEAAXW4DPIWP@1@@Z @ 0x1801C5578 (-_PositionItemsWithPoints@CItemPositioning@@AEAAXW4DPIWP@1@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800E8498 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void *__fastcall CItemPositioning::_GetPoints(__int64 a1, int a2)
{
  __int64 v3; // rcx
  _QWORD *v4; // rdi
  SIZE_T v5; // rax
  unsigned __int64 v6; // rcx
  void *v7; // rcx
  __int64 v8; // r8
  unsigned int v9; // eax
  unsigned __int64 v10; // rcx
  void *v11; // rcx
  unsigned int i; // r8d
  __int64 v13; // rdx
  void *v15; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int64 v16; // [rsp+28h] [rbp-48h] BYREF
  STGMEDIUM hMem; // [rsp+30h] [rbp-40h] BYREF
  __int16 v18; // [rsp+48h] [rbp-28h] BYREF
  int v19; // [rsp+4Ah] [rbp-26h]
  __int16 v20; // [rsp+4Eh] [rbp-22h]
  __int64 v21; // [rsp+50h] [rbp-20h]
  int v22; // [rsp+58h] [rbp-18h]
  int v23; // [rsp+5Ch] [rbp-14h]
  __int64 v24; // [rsp+60h] [rbp-10h]

  v15 = 0LL;
  if ( a2 == 1 )
  {
    v3 = *(_QWORD *)(a1 + 32);
    v22 = 1;
    v18 = word_180723ED0;
    v19 = 0;
    v20 = 0;
    v21 = 0LL;
    memset(&hMem, 0, sizeof(hMem));
    v23 = -1;
    v24 = 1LL;
    if ( (*(int (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)v3 + 24LL))(v3, &v18, &hMem) >= 0 )
    {
      v4 = GlobalLock(hMem.hBitmap);
      if ( v4 )
      {
        v5 = GlobalSize(hMem.hBitmap);
        v6 = (unsigned int)(*(_DWORD *)(a1 + 24) + 1);
        if ( (unsigned int)(v5 >> 3) >= (unsigned int)v6 )
        {
          v16 = 0LL;
          if ( (int)ULongLongMult(v6, 8uLL, &v16) >= 0 && (int)CTLocalAllocPolicy::Alloc(v7, 64, v16, &v15) >= 0 )
          {
            v8 = 0LL;
            do
            {
              *((_QWORD *)v15 + v8) = v4[v8];
              v8 = (unsigned int)(v8 + 1);
            }
            while ( (unsigned int)v8 <= *(_DWORD *)(a1 + 24) );
          }
        }
        GlobalUnlock(hMem.hBitmap);
      }
      ReleaseStgMedium(&hMem);
    }
  }
  else if ( !a2 )
  {
    if ( *(_QWORD *)(a1 + 40) )
    {
      v9 = *(_DWORD *)(a1 + 24);
      v10 = v9 + 1;
      if ( (unsigned int)v10 >= v9 )
      {
        v16 = 0LL;
        if ( (int)ULongLongMult(v10, 8uLL, &v16) >= 0 && (int)CTLocalAllocPolicy::Alloc(v11, 64, v16, &v15) >= 0 )
        {
          for ( i = 1; i <= *(_DWORD *)(a1 + 24); *((_QWORD *)v15 + v13) = **(_QWORD **)(a1 + 40) )
            v13 = i++;
        }
      }
    }
  }
  return v15;
}
