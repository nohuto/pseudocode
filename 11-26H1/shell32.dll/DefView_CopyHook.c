/*
 * XREFs of DefView_CopyHook
 * Callers:
 *     ?CopyCallback@CCopyHook@@UEAAIPEAUHWND__@@IIPEBGK1K@Z
 * Callees:
 *     ??$SafeRelease@VCDefView@@@@YAXPEAPEAVCDefView@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItem
 */

__int64 __fastcall DefView_CopyHook(__int64 a1)
{
  unsigned int v3; // edi
  int i; // esi
  __int64 v5; // rbx
  __int64 v6; // rcx
  int v7; // ebx
  __int128 pitem; // [rsp+30h] [rbp-48h] BYREF

  if ( !g_hdsaDefViewCopyHook )
  {
    return 6LL;
  }
  v3 = 6;
  for ( i = 0; ; ++i )
  {
    pitem = 0LL;
    AcquireSRWLockShared(&g_srwDefViewCopyHookLock);
    if ( g_hdsaDefViewCopyHook && DSA_GetItem(g_hdsaDefViewCopyHook, i, &pitem) )
    {
      v5 = *((_QWORD *)&pitem + 1);
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&pitem + 1) + 540LL));
    }
    else
    {
      v5 = *((_QWORD *)&pitem + 1);
    }
    ReleaseSRWLockShared(&g_srwDefViewCopyHookLock);
    if ( !v5 )
    {
      break;
    }
    if ( IsWindow((HWND)pitem) )
    {
      v6 = *(_QWORD *)(v5 + 928);
      if ( v6 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v6 + 24LL))(v6, 21LL, 0LL, a1);
      }
      else
      {
        v7 = -2147467263;
      }
      SafeRelease<CDefView>((CDefView **)&pitem + 1);
      if ( v7 > 0 )
      {
        return (unsigned __int16)v7;
      }
      ++i;
    }
    else
    {
      SafeRelease<CDefView>((CDefView **)&pitem + 1);
    }
  }
  return v3;
}
