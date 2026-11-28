/*
 * XREFs of ??$make_unique_nothrow@VCFSDropTargetHelper@@AEBQEAUHWND__@@AEAIAEAHAEAHAEAHAEAHAEAUtagPOINT@@AEAKKAEAKAEAH@wil@@YA?AV?$unique_ptr@VCFSDropTargetHelper@@U?$default_delete@VCFSDropTargetHelper@@@wistd@@@wistd@@AEBQEAUHWND__@@AEAIAEAH222AEAUtagPOINT@@AEAK$$QEAK42@Z @ 0x18019D180
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180227D90 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall wil::make_unique_nothrow<CFSDropTargetHelper,HWND__ * const &,unsigned int &,int &,int &,int &,int &,tagPOINT &,unsigned long &,unsigned long,unsigned long &,int &>(
        _QWORD *a1,
        _QWORD *a2,
        int *a3,
        int *a4,
        int *a5,
        int *a6,
        int *a7,
        __int64 *a8,
        int *a9,
        int *a10,
        int *a11,
        int *a12)
{
  _QWORD *v15; // rax
  _QWORD *v16; // r14
  int v17; // edx
  int v18; // ecx
  int v19; // ebp
  int v20; // esi
  int v21; // edi
  int v22; // ebx
  __int64 v23; // r11
  int v24; // r10d
  int v25; // r9d
  int v26; // r8d

  v15 = operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v15;
  if ( v15 )
  {
    v17 = *a4;
    v18 = *a3;
    v19 = *a12;
    v20 = *a11;
    v21 = *a10;
    v22 = *a9;
    v23 = *a8;
    v24 = *a7;
    v25 = *a6;
    v26 = *a5;
    v15[1] = *a2;
    *((_DWORD *)v15 + 4) = v18;
    *((_DWORD *)v15 + 5) = v17;
    *((_DWORD *)v15 + 6) = v26;
    *((_DWORD *)v15 + 7) = v25;
    *((_DWORD *)v15 + 8) = v24;
    *(_QWORD *)((char *)v15 + 36) = v23;
    *((_DWORD *)v15 + 11) = v22;
    *((_DWORD *)v15 + 12) = v21;
    *((_DWORD *)v15 + 13) = v20;
    *((_DWORD *)v15 + 14) = v19;
    v15[13] = 0LL;
    v15[14] = 0LL;
    v15[15] = 0LL;
    *v15 = 0LL;
    v15[8] = 0LL;
    v15[9] = 0LL;
    v15[10] = 0LL;
    v15[11] = 0LL;
    v15[12] = 0LL;
  }
  else
  {
    v16 = 0LL;
  }
  *a1 = v16;
  return a1;
}
