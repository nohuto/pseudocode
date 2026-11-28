/*
 * XREFs of ?_DataObjToRecycleItems@CBitBucket@@AEAAJPEAUIDataObject@@PEAPEAGPEAI@Z @ 0x1802B991C
 * Callers:
 *     ?_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z @ 0x1802BAE78 (-_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x1800456D0 (DisplayNameOfW.c)
 *     ?Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x18004F2DC (-Realloc@CTLocalAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ReleaseStgMediumHGLOBAL @ 0x180089F00 (ReleaseStgMediumHGLOBAL.c)
 *     SHGetItemArrayFromDataObj @ 0x180089F5C (SHGetItemArrayFromDataObj.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800B27E8 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     SHBindToObject @ 0x1800C9360 (SHBindToObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     IDA_GetIDListPtr @ 0x1804EDDFC (IDA_GetIDListPtr.c)
 */

__int64 __fastcall CBitBucket::_DataObjToRecycleItems(
        CBitBucket *this,
        struct IDataObject *a2,
        unsigned __int16 **a3,
        unsigned int *a4)
{
  __int64 v5; // rcx
  int v6; // esi
  unsigned int *v7; // rdi
  unsigned int v8; // r13d
  unsigned int v9; // ebx
  unsigned int v10; // r12d
  HLOCAL v11; // r14
  const struct _ITEMID_CHILD *IDListPtr; // rax
  __int64 v13; // rbx
  int v14; // ebx
  unsigned int v16; // [rsp+30h] [rbp-D0h]
  HLOCAL hMem; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v18; // [rsp+40h] [rbp-C0h]
  unsigned __int16 **v19; // [rsp+48h] [rbp-B8h]
  void *ppv; // [rsp+50h] [rbp-B0h] BYREF
  STGMEDIUM v21; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR v22[264]; // [rsp+70h] [rbp-90h] BYREF

  v19 = a3;
  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  v6 = SHGetItemArrayFromDataObj((__int64)a2, (__int64)&v21, (__int64)&ppv);
  if ( v6 >= 0 )
  {
    v7 = (unsigned int *)ppv;
    v6 = -2147467259;
    if ( *(_DWORD *)ppv )
    {
      v8 = 1;
      v6 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v5, 64, 1uLL, &hMem);
      if ( v6 >= 0 )
      {
        v9 = *v7;
        v16 = *v7;
        v6 = SHBindToObject(
               0LL,
               (LPCITEMIDLIST)((char *)v7 + v7[1]),
               0LL,
               &GUID_000214e6_0000_0000_c000_000000000046,
               &ppv);
        if ( v6 < 0 )
        {
          v11 = hMem;
        }
        else
        {
          v10 = 0;
          v11 = hMem;
          do
          {
            if ( v10 >= v9 )
              break;
            IDListPtr = (const struct _ITEMID_CHILD *)IDA_GetIDListPtr(v7, v10);
            v6 = DisplayNameOfW((CControlPanelCategoryFolder *)ppv, IDListPtr, 0x8000u, v22, 0x104u);
            if ( v6 >= 0 )
            {
              v13 = -1LL;
              do
                ++v13;
              while ( v22[v13] );
              v14 = v13 + 1;
              hMem = 0LL;
              v18 = v14 + v8;
              if ( is_mul_ok(v14 + v8, 2uLL) )
              {
                v6 = CTLocalAllocPolicy::Realloc(
                       &hMem,
                       ((v14 + v8) * (unsigned __int128)2uLL) >> 64,
                       v11,
                       2LL * (v14 + v8),
                       &hMem);
                if ( v6 >= 0 )
                {
                  v11 = hMem;
                  v6 = StringCchCopyW((char *)hMem + 2 * v8 - 2, v14, (char *)v22);
                  if ( v6 >= 0 )
                  {
                    v8 = v18;
                    *((_WORD *)v11 + v18 - 1) = 0;
                  }
                }
              }
              else
              {
                v6 = -2147024362;
              }
              v9 = v16;
            }
            ++v10;
          }
          while ( v6 >= 0 );
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          if ( v6 >= 0 )
          {
            *v19 = (unsigned __int16 *)v11;
            if ( a4 )
              *a4 = v16;
            goto LABEL_24;
          }
        }
        LocalFree(v11);
      }
    }
LABEL_24:
    ReleaseStgMediumHGLOBAL(v5, &v21);
  }
  return (unsigned int)v6;
}
