/*
 * XREFs of ??0CCopyThread@@QEAA@PEAUIUnknown@@PEBGPEAUIDataObject@@K@Z @ 0x18047F2AC
 * Callers:
 *     TransferFileContents @ 0x180480EBC (TransferFileContents.c)
 * Callees:
 *     MarshalToGIT @ 0x1800A5868 (MarshalToGIT.c)
 *     GetWindowFromSite @ 0x1800EC5D0 (GetWindowFromSite.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ??$SetInterface@UIDataObject@@@@YAJPEAPEAUIDataObject@@PEAUIUnknown@@@Z @ 0x18032D134 (--$SetInterface@UIDataObject@@@@YAJPEAPEAUIDataObject@@PEAUIUnknown@@@Z.c)
 */

CCopyThread *__fastcall CCopyThread::CCopyThread(
        CCopyThread *this,
        struct IUnknown *a2,
        const unsigned __int16 *a3,
        struct IDataObject *a4,
        unsigned int a5)
{
  int v9; // eax
  HWND v10; // rdi
  int v11; // eax
  HWND v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // ecx
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  int v21; // ecx
  HWND v22; // rdi
  HWND phwnd; // [rsp+20h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-30h] BYREF
  _DWORD v26[2]; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v27; // [rsp+38h] [rbp-20h]
  unsigned int v28; // [rsp+3Ch] [rbp-1Ch]

  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CCopyThread::`vftable';
  GetWindowFromSite(a2, &phwnd);
  *((_QWORD *)this + 2) = phwnd;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 12) = a5;
  *((_WORD *)this + 26) = 0;
  *((_DWORD *)this + 14) = 0;
  *(_QWORD *)((char *)this + 60) = 0LL;
  memset_0((char *)this + 72, 0, 0x38uLL);
  if ( IUnknown_QueryService(a2, &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut) >= 0 )
  {
    if ( (**(int (__fastcall ***)(void *, GUID *, HWND *))ppvOut)(
           ppvOut,
           &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262,
           &phwnd) >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(HWND, char *))(*(_QWORD *)phwnd + 160LL))(phwnd, (char *)this + 60);
      v10 = phwnd;
      *((_BYTE *)this + 53) = v9 == 0;
      v11 = (*(__int64 (__fastcall **)(HWND, _QWORD))(*(_QWORD *)v10 + 184LL))(v10, 0LL);
      v12 = phwnd;
      *((_BYTE *)this + 52) = v11 == 0;
      if ( !(*(unsigned int (__fastcall **)(HWND, _DWORD *))(*(_QWORD *)v12 + 208LL))(v12, v26)
        && (v13 = v27) != 0
        && (v15 = v28) != 0 )
      {
        v16 = v26[0];
        v17 = v26[1];
        *((_DWORD *)this + 21) = v26[0];
        *((_DWORD *)this + 22) = v17;
        *((_DWORD *)this + 23) = v16;
        *((_DWORD *)this + 25) = v13;
        *((_DWORD *)this + 26) = v15;
      }
      else
      {
        v18 = *(unsigned int *)(Global_WindowsStorage_Untyped_rgshil(v14, v13, v15) + 40);
        *((_DWORD *)this + 21) = v18;
        v21 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v18, v19, v20) + 44);
        v17 = 1;
        *((_DWORD *)this + 23) = 1;
        *((_DWORD *)this + 26) = 1;
        *((_DWORD *)this + 25) = 1;
        *((_DWORD *)this + 22) = v21;
      }
      v22 = phwnd;
      *((_DWORD *)this + 24) = v17;
      (*(void (__fastcall **)(HWND))(*(_QWORD *)v22 + 16LL))(v22);
    }
    MarshalToGIT((__int64)ppvOut, (__int64)&GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (_DWORD *)this + 14);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  *((_QWORD *)this + 3) = StrDupW(a3);
  SetInterface<IDataObject>((CIDLDataObj **)this + 4, a4);
  return this;
}
