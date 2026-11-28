/*
 * XREFs of ?_GetMountPointForFolderFromCache@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x1805A8064
 * Callers:
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x1805A7EC8 (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 */

__int64 __fastcall CMountPoint::_GetMountPointForFolderFromCache(LPCWSTR lpString2, struct CMtPtLocal **a2)
{
  __int64 v4; // rcx
  int *v5; // r8
  int v6; // esi
  volatile signed __int32 *v7; // rbx
  int i; // edi
  __int64 v9; // rax
  PVOID Ptr; // rax
  __int64 result; // rax

  *a2 = 0LL;
  v5 = *(int **)(Global_WindowsStorage_Untyped_MountPoint(lpString2) + 240);
  if ( !v5 )
    return 2147500037LL;
  v6 = *v5;
  v7 = 0LL;
  for ( i = 0; i < v6; ++i )
  {
    v9 = Global_WindowsStorage_Untyped_MountPoint(v4);
    Ptr = DPA_GetPtr(*(HDPA *)(v9 + 240), i);
    v7 = (volatile signed __int32 *)Ptr;
    if ( Ptr )
    {
      if ( !lstrcmpiW((LPCWSTR)Ptr + 26, lpString2) )
        break;
      v7 = 0LL;
    }
  }
  result = 2147500037LL;
  if ( v7 )
  {
    *a2 = (struct CMtPtLocal *)v7;
    _InterlockedIncrement(v7 + 12);
    return 0LL;
  }
  return result;
}
