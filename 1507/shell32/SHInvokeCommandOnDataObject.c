/*
 * XREFs of SHInvokeCommandOnDataObject @ 0x1804EED68
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x180278D00 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     ReleaseStgMediumHGLOBAL @ 0x180089F00 (ReleaseStgMediumHGLOBAL.c)
 *     SHGetItemArrayFromDataObj @ 0x180089F5C (SHGetItemArrayFromDataObj.c)
 *     SHBindToObject @ 0x1800C9360 (SHBindToObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IDA_GetIDListPtr @ 0x1804EDDFC (IDA_GetIDListPtr.c)
 *     _InvokeCommandOnChildIDs @ 0x1804EF344 (_InvokeCommandOnChildIDs.c)
 */

__int64 __fastcall SHInvokeCommandOnDataObject(LPCWSTR pszPath, void *a2, __int64 a3, int a4)
{
  unsigned int v6; // ebx
  int v7; // esi
  unsigned int *v8; // rdi
  __int64 v9; // rcx
  _QWORD *v10; // r14
  char *IDListPtr; // rax
  __int64 v12; // rcx
  int v14; // [rsp+30h] [rbp-58h]
  STGMEDIUM v15; // [rsp+50h] [rbp-38h] BYREF
  void *ppv; // [rsp+98h] [rbp+10h] BYREF

  ppv = a2;
  v6 = 0;
  v7 = SHGetItemArrayFromDataObj(a3, (__int64)&v15, (__int64)&ppv);
  if ( v7 >= 0 )
  {
    v8 = (unsigned int *)ppv;
    if ( SHBindToObject(
           0LL,
           (LPCITEMIDLIST)((char *)ppv + *((unsigned int *)ppv + 1)),
           0LL,
           &GUID_000214e6_0000_0000_c000_000000000046,
           &ppv) >= 0 )
    {
      v10 = LocalAlloc(0x40u, 8LL * *v8);
      if ( v10 )
      {
        if ( *v8 )
        {
          do
          {
            IDListPtr = IDA_GetIDListPtr(v8, v6);
            v12 = v6++;
            v10[v12] = IDListPtr;
          }
          while ( v6 < *v8 );
        }
        v7 = InvokeCommandOnChildIDs(pszPath, 0, *v8, a4, v14, (__int64)"delete");
        LocalFree(v10);
      }
      else
      {
        v7 = -2147024882;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ReleaseStgMediumHGLOBAL(v9, &v15);
  }
  return (unsigned int)v7;
}
