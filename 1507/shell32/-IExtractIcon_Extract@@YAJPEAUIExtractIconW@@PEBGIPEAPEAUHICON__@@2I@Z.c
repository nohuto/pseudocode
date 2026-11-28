/*
 * XREFs of ?IExtractIcon_Extract@@YAJPEAUIExtractIconW@@PEBGIPEAPEAUHICON__@@2I@Z @ 0x1800C2AB4
 * Callers:
 *     ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z @ 0x18001D4D8 (-ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z.c)
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800C12B0 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Extract@CExtractIconBase@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x18011EA70 (-Extract@CExtractIconBase@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 */

__int64 __fastcall IExtractIcon_Extract(
        struct IExtractIconW *a1,
        const unsigned __int16 *a2,
        unsigned int a3,
        HICON *a4,
        HICON *a5,
        unsigned int a6)
{
  HICON *v7; // rdi
  unsigned int v8; // ebx
  HRESULT (__stdcall *GetIconLocation)(IExtractIconW *, UINT, PWSTR, UINT, int *, UINT *); // rbp
  unsigned int v10; // eax
  unsigned int v11; // ebx
  HICON hIcon[5]; // [rsp+30h] [rbp-28h] BYREF

  hIcon[0] = 0LL;
  v7 = a5;
  if ( a5 )
  {
    v8 = a6;
  }
  else
  {
    v7 = hIcon;
    v8 = (unsigned __int16)a6 | 0x100000;
  }
  GetIconLocation = a1->lpVtbl[2].GetIconLocation;
  if ( (char *)GetIconLocation == (char *)CExtractIconBase::Extract )
    v10 = CExtractIconBase::Extract((CExtractIconBase *)a1, a2, a3, a4, v7, v8);
  else
    v10 = ((__int64 (__fastcall *)(struct IExtractIconW *, const unsigned __int16 *, _QWORD, HICON *, HICON *, unsigned int, HICON))GetIconLocation)(
            a1,
            a2,
            a3,
            a4,
            v7,
            v8,
            hIcon[0]);
  v11 = v10;
  if ( !v10 && v7 == hIcon )
  {
    DestroyIcon(hIcon[0]);
    if ( a4 )
    {
      if ( !*a4 )
        return (unsigned int)-2147467259;
    }
  }
  return v11;
}
