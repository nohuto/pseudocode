/*
 * XREFs of ?_GetVolumeNameFromMountPoint@@YAJPEAVCMountPoint@@PEAGI@Z @ 0x18002BF2C
 * Callers:
 *     ?_GetCDVolumeNameStringFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGI@Z @ 0x1802CA9A0 (-_GetCDVolumeNameStringFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGI@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18002C0F4 (-Release@CMountPoint@@QEAAKXZ.c)
 *     StringCopyWorkerW @ 0x18002C130 (StringCopyWorkerW.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _GetVolumeNameFromMountPoint(struct CMountPoint *this, STRSAFE_LPWSTR pszDest, size_t cchDest)
{
  unsigned int v3; // esi
  size_t *v6; // r8
  __int64 v7; // rax
  const wchar_t *v8; // r9
  unsigned int v9; // ebx
  size_t v11; // [rsp+20h] [rbp-18h]

  v3 = cchDest;
  *pszDest = 0;
  if ( (*(unsigned int (__fastcall **)(struct CMountPoint *))(*(_QWORD *)this + 560LL))(this) )
  {
    _InterlockedIncrement((volatile signed __int32 *)this + 12);
    *pszDest = 0;
    v7 = *((_QWORD *)this + 72);
    if ( v7 && (v8 = *(const wchar_t **)(v7 + 8)) != 0LL )
    {
      if ( v3 - 1 > 0x7FFFFFFE )
        v9 = -2147024809;
      else
        v9 = StringCopyWorkerW(pszDest, v3, v6, v8, v11);
    }
    else
    {
      v9 = -2147467259;
    }
    CMountPoint::Release(this);
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v9;
}
