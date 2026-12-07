/*
 * XREFs of ?HIDAToIDArray@@YAHPEAUIDataObject@@PEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?IDA_ILClone@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU_IDA@@I@Z
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z
 *     ?SHGetItemArrayFromDataObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@PEAPEAU_IDA@@@Z
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall HIDAToIDArray(struct IDataObject *a1, struct _ITEMIDLIST_ABSOLUTE ***a2)
{
  unsigned int v3; // esi
  struct _IDA *v4; // rdi
  unsigned __int64 cidl; // rcx
  void *v6; // rcx
  _QWORD *v7; // r14
  UINT i; // ebx
  struct _ITEMIDLIST_ABSOLUTE *v9; // rax
  struct _IDA *v11; // [rsp+20h] [rbp-48h] BYREF
  struct tagSTGMEDIUM v12; // [rsp+28h] [rbp-40h] BYREF

  *a2 = 0LL;
  v11 = 0LL;
  memset(&v12, 0, sizeof(v12));
  v3 = 0;
  if ( (int)SHGetItemArrayFromDataObj(a1, &v12, (const struct _IDA **)&v11) >= 0 )
  {
    v4 = v11;
    v11 = 0LL;
    cidl = v4->cidl;
    *a2 = 0LL;
    if ( (int)ULongLongMult(cidl, 8uLL, (unsigned __int64 *)&v11) >= 0
      && (int)CTCoAllocPolicy::Alloc(v6, 1, (SIZE_T)v11, (void **)a2) >= 0 )
    {
      v7 = *a2;
      for ( i = 0; i < v4->cidl; ++i )
      {
        v9 = IDA_ILClone(v4, i);
        if ( v9 )
        {
          v6 = (void *)(int)v3++;
          v7[(_QWORD)v6] = v9;
        }
      }
    }
    ReleaseStgMediumHGLOBAL(v6, &v12);
  }
  return v3;
}
