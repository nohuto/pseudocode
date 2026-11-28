/*
 * XREFs of CreateIconFromBitmap @ 0x180518BBC
 * Callers:
 *     ?CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z @ 0x180518A90 (-CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800F1EC4 (_GetProcFromComCtl32.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CreateIconFromBitmap(unsigned int a1, void *a2, _QWORD *a3)
{
  CTileHost *v4; // rbx
  int v7; // esi
  _BYTE pv[72]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v10; // [rsp+90h] [rbp+18h] BYREF
  __int64 v11; // [rsp+98h] [rbp+20h] BYREF

  *a3 = 0LL;
  v4 = qword_18072E078;
  if ( qword_18072E078 == (CTileHost *)-1LL )
  {
    GetProcFromComCtl32((FARPROC *)&qword_18072E078, "ImageList_CoCreateInstance");
    v4 = qword_18072E078;
  }
  if ( v4 )
    v7 = ((__int64 (__fastcall *)(GUID *, _QWORD, GUID *, __int64 *))v4)(
           &CLSID_ImageList,
           0LL,
           &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
           &v11);
  else
    v7 = -2147467259;
  if ( v7 >= 0 )
  {
    if ( GetObjectW(a2, 32, pv) )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)v11 + 328LL))(
             v11,
             a1,
             a1,
             196640LL,
             1,
             1);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, void *, _QWORD, unsigned int *))(*(_QWORD *)v11 + 24LL))(
               v11,
               a2,
               0LL,
               &v10);
        if ( v7 >= 0 )
          v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)v11 + 80LL))(v11, v10, 0LL, a3);
      }
    }
    else
    {
      v7 = -2147467259;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v7;
}
