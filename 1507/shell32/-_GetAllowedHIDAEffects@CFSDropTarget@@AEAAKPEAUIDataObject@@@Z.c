/*
 * XREFs of ?_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z @ 0x1804267D4
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804237F0 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ReleaseStgMediumHGLOBAL @ 0x180089F00 (ReleaseStgMediumHGLOBAL.c)
 *     SHGetItemArrayFromDataObj @ 0x180089F5C (SHGetItemArrayFromDataObj.c)
 *     SHGetAttributesWithBindCtx @ 0x1800ADF4C (SHGetAttributesWithBindCtx.c)
 *     SHBindToObject @ 0x1800C9360 (SHBindToObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     IDA_GetIDListPtr @ 0x1804EDDFC (IDA_GetIDListPtr.c)
 */

__int64 __fastcall CFSDropTarget::_GetAllowedHIDAEffects(CFSDropTarget *this, struct IDataObject *a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // esi
  IShellFolder *v4; // rdi
  __int64 v5; // rcx
  const ITEMIDLIST *IDListPtr; // rax
  __int64 v7; // r8
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-38h] BYREF
  STGMEDIUM v10; // [rsp+38h] [rbp-30h] BYREF

  v2 = 0;
  v3 = 4;
  if ( *((_DWORD *)this + 31) && (int)SHGetItemArrayFromDataObj((__int64)a2, (__int64)&v10, (__int64)SecuritySet) >= 0 )
  {
    v4 = *(IShellFolder **)SecuritySet;
    if ( SHBindToObject(
           0LL,
           (LPCITEMIDLIST)(*(_QWORD *)SecuritySet + *(unsigned int *)(*(_QWORD *)SecuritySet + 4LL)),
           0LL,
           &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
           (void **)SecuritySet) >= 0 )
    {
      if ( LODWORD(v4->lpVtbl) )
      {
        do
        {
          if ( (v3 & 7) == 7 )
            break;
          IDListPtr = (const ITEMIDLIST *)IDA_GetIDListPtr(v4, v2);
          v3 |= SHGetAttributesWithBindCtx(*(IShellFolder **)SecuritySet, IDListPtr, v7, 7);
          ++v2;
        }
        while ( v2 < LODWORD(v4->lpVtbl) );
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
    ReleaseStgMediumHGLOBAL(v5, &v10);
  }
  return v3;
}
