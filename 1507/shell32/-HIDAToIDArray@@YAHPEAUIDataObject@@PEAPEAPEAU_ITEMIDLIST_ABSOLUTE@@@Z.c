/*
 * XREFs of ?HIDAToIDArray@@YAHPEAUIDataObject@@PEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180423FFC
 * Callers:
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x180427978 (-_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPE.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18006BAF8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ReleaseStgMediumHGLOBAL @ 0x180089F00 (ReleaseStgMediumHGLOBAL.c)
 *     IDA_ILClone @ 0x180089F34 (IDA_ILClone.c)
 *     SHGetItemArrayFromDataObj @ 0x180089F5C (SHGetItemArrayFromDataObj.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall HIDAToIDArray(struct IDataObject *a1, LPITEMIDLIST **a2)
{
  unsigned int v3; // ebp
  unsigned int *v4; // rsi
  unsigned __int64 v5; // rcx
  LPITEMIDLIST *v6; // rdi
  unsigned int i; // ebx
  LPITEMIDLIST v8; // rax
  unsigned int *v10; // [rsp+20h] [rbp-48h] BYREF
  STGMEDIUM v11; // [rsp+28h] [rbp-40h] BYREF

  *a2 = 0LL;
  v3 = 0;
  v11.tymed = 0;
  v11.hBitmap = 0LL;
  v11.pUnkForRelease = 0LL;
  if ( (int)SHGetItemArrayFromDataObj((__int64)a1, (__int64)&v11, (__int64)&v10) >= 0 )
  {
    v4 = v10;
    v5 = *v10;
    *a2 = 0LL;
    if ( is_mul_ok(v5, 8uLL) && (int)CTCoAllocPolicy::Alloc((void *)v5, 1, 8 * v5, (void **)a2) >= 0 )
    {
      v6 = *a2;
      for ( i = 0; i < *v4; ++i )
      {
        v8 = IDA_ILClone(v4, i);
        if ( v8 )
        {
          ++v3;
          *v6++ = v8;
        }
      }
    }
    ReleaseStgMediumHGLOBAL(v5, &v11);
  }
  return v3;
}
