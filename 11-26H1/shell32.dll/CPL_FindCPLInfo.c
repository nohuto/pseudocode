/*
 * XREFs of ?CPL_FindCPLInfo@@YAJPEBG_NPEAPEAUHICON__@@PEAH@Z
 * Callers:
 *     ?_GetIconLocationW@CCtrlExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z
 *     ?GetWowCplInfo@COpenControlPanel@@UEAAJPEBGPEAPEAUHICON__@@PEAH@Z
 * Callees:
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z
 *     ?LoadAndFindApplet@@YAHPEAPEAUCPLMODULE@@PEAPEAUHICON__@@PEAHPEBUCPLEXECINFO@@H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CPL_ParseCommandLine
 *     memset_0
 */

__int64 __fastcall CPL_FindCPLInfo(unsigned __int16 *a1, char a2, HICON *a3, unsigned int *a4)
{
  HRESULT v7; // ebx
  __int64 v8; // rdx
  LPVOID *ppv; // [rsp+20h] [rbp-E0h]
  HICON hIcon; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v12; // [rsp+48h] [rbp-B8h] BYREF
  int v13; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t v14[260]; // [rsp+54h] [rbp-ACh] BYREF
  wchar_t v15[262]; // [rsp+25Ch] [rbp+15Ch] BYREF
  unsigned __int16 *v16; // [rsp+468h] [rbp+368h] BYREF

  if ( a2 )
  {
    v12 = 0LL;
    v7 = CoCreateInstance(&CLSID_OpenControlPanel, 0LL, 0x40004u, &GUID_f11cbea6_468c_4247_9726_6c75dcd1604c, &v12);
    if ( v7 >= 0 )
    {
      hIcon = 0LL;
      v7 = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, HICON *, unsigned int *))(*(_QWORD *)v12 + 32LL))(
             v12,
             a1,
             &hIcon,
             a4);
      if ( v7 >= 0 )
      {
        *a3 = DuplicateIcon(0LL, hIcon);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  else
  {
    hIcon = 0LL;
    v7 = -2147467259;
    memset_0(&v13, 0, 0x420uLL);
    CPL_ParseCommandLine(v14, v8, &v13, v15, (__int64)ppv, &v16, a1, 1);
    if ( (unsigned int)LoadAndFindApplet((struct CPLMODULE **)&hIcon, a3, a4, (const struct CPLEXECINFO *)&v13, 0) )
    {
      CPL_ReleaseModuleReference((struct CPLMODULE *)hIcon);
      return 0;
    }
  }
  return (unsigned int)v7;
}
