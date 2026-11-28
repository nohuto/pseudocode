/*
 * XREFs of ?_GetDataWithAspectFallback@CFileGroupDescriptorReader@@AEAAJPEAUIDataObject@@G@Z @ 0x1804CF830
 * Callers:
 *     ?Initialize@CFileGroupDescriptorReader@@QEAAJPEAUIDataObject@@@Z @ 0x1804CEB2C (-Initialize@CFileGroupDescriptorReader@@QEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFileGroupDescriptorReader::_GetDataWithAspectFallback(
        CFileGroupDescriptorReader *this,
        struct IDataObject *a2,
        __int16 a3)
{
  int v5; // edx
  struct IDataObjectVtbl *lpVtbl; // rax
  __int16 v8; // [rsp+20h] [rbp-30h] BYREF
  int v9; // [rsp+22h] [rbp-2Eh]
  __int16 v10; // [rsp+26h] [rbp-2Ah]
  __int64 v11; // [rsp+28h] [rbp-28h]
  int v12; // [rsp+30h] [rbp-20h]
  int v13; // [rsp+34h] [rbp-1Ch]
  __int64 v14; // [rsp+38h] [rbp-18h]

  v8 = a3;
  v9 = 0;
  v10 = 0;
  v11 = 0LL;
  v13 = -1;
  v14 = 1LL;
  v12 = 4 - (*((_DWORD *)this + 11) != 4);
  v5 = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, CFileGroupDescriptorReader *))a2->lpVtbl->GetData)(
         a2,
         &v8,
         this);
  if ( v5 < 0 )
  {
    lpVtbl = a2->lpVtbl;
    v12 = 1;
    v5 = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, CFileGroupDescriptorReader *))lpVtbl->GetData)(
           a2,
           &v8,
           this);
    if ( v5 >= 0 )
      *((_DWORD *)this + 10) = v12;
  }
  else
  {
    *((_DWORD *)this + 10) = v12;
  }
  return (unsigned int)v5;
}
