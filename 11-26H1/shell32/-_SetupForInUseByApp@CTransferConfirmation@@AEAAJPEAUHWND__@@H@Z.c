/*
 * XREFs of ?_SetupForInUseByApp@CTransferConfirmation@@AEAAJPEAUHWND__@@H@Z @ 0x180169790
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x180168BF4 (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x1800CBA28 (SHFormatResMessageArgAlloc.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800DFFA0 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CTransferConfirmation::_SetupForInUseByApp(CTransferConfirmation *this, HWND a2, int a3)
{
  HWND DlgItem; // rax
  _QWORD *v7; // rsi
  int InfoForFileInUse; // ebx
  char v9; // al
  __int64 v10; // r8
  HWND v11; // rax
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(__int64, LPVOID *); // rbx
  unsigned int v14; // esi
  LPVOID v15; // rbx
  __int64 v16; // r8
  int v18; // [rsp+20h] [rbp-30h]
  int v19; // [rsp+30h] [rbp-20h] BYREF
  LPCWSTR lpString; // [rsp+38h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-10h] BYREF

  DlgItem = GetDlgItem(a2, 16911);
  ShowWindow(DlgItem, 0);
  v7 = (_QWORD *)((char *)this + 448);
  InfoForFileInUse = GetInfoForFileInUse(*((_QWORD *)this + 15), (char *)this + 448);
  if ( InfoForFileInUse >= 0 )
  {
    v19 = 0;
    if ( (*(int (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v7 + 40LL))(*v7, &v19) >= 0 )
    {
      v9 = v19;
      if ( (v19 & 2) != 0 )
      {
        *((_DWORD *)this + 114) = 1;
        lpString = 0LL;
        LocalFree(0LL);
        if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
                    g_hinst,
                    (unsigned int)(a3 != 0) + 16819,
                    v10,
                    (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                    v18,
                    (char *)&lpString) >= 0 )
          SetDlgItemTextW(a2, 4, lpString);
        LocalFree((HLOCAL)lpString);
        v9 = v19;
      }
      if ( (v9 & 1) != 0 )
      {
        v11 = GetDlgItem(a2, 16911);
        ShowWindow(v11, 5);
      }
    }
    pv = 0LL;
    v12 = *v7;
    v13 = *(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)*v7 + 24LL);
    CoTaskMemFree(0LL);
    InfoForFileInUse = v13(v12, &pv);
    if ( InfoForFileInUse >= 0 )
    {
      LODWORD(lpString) = 0;
      InfoForFileInUse = (*(__int64 (__fastcall **)(_QWORD, LPCWSTR *))(*(_QWORD *)*v7 + 32LL))(*v7, &lpString);
      if ( InfoForFileInUse >= 0 )
      {
        if ( (_DWORD)lpString )
        {
          if ( (_DWORD)lpString == 1 )
            v14 = a3 != 0 ? 16818 : 16814;
          else
            v14 = a3 != 0 ? 16816 : 16812;
        }
        else
        {
          v14 = a3 != 0 ? 16817 : 16813;
        }
        v15 = pv;
        LocalFree(*((HLOCAL *)this + 34));
        InfoForFileInUse = SHFormatResMessageArgAlloc(g_hinst, v14, (WCHAR *)this + 136, v15);
      }
    }
    CoTaskMemFree(pv);
  }
  if ( !*((_QWORD *)this + 34) )
  {
    LocalFree(0LL);
    return (unsigned int)TResourceStringAllocCopyEx<unsigned short *>(
                           g_hinst,
                           a3 != 0 ? 16815 : 16811,
                           v16,
                           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                           v18,
                           (char *)this + 272);
  }
  return (unsigned int)InfoForFileInUse;
}
