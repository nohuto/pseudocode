/*
 * XREFs of ?_DoShowFile@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x1804A4D74
 * Callers:
 *     ?s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804A5490 (-s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x1801E6268 (-_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 *     ?_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x1801E6360 (-_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CRichPreviewBackgroundThreadData::_DoShowFile(
        CRichPreviewBackgroundThreadData *this,
        const unsigned __int16 *a2)
{
  signed int v3; // ebx
  const unsigned __int16 *v4; // rdx
  HWND v5; // rcx
  int (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rcx
  void (__fastcall *v7)(__int64, _QWORD); // rbx
  DWORD SysColor; // eax
  void (__fastcall *v9)(__int64, _QWORD); // rbx
  DWORD v10; // eax
  __int64 v11; // [rsp+20h] [rbp-E0h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-D8h] BYREF
  int pvParam; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v14[404]; // [rsp+44h] [rbp-BCh] BYREF
  _BYTE v15[104]; // [rsp+1D8h] [rbp+D8h] BYREF

  v3 = -2147467259;
  if ( *((_QWORD *)this + 14) )
  {
    if ( *((_DWORD *)this + 17) )
    {
      v3 = CRichPreviewBackgroundThreadData::_ResetProcessingEvent((HANDLE *)this, a2);
      if ( v3 >= 0 )
      {
        v5 = (HWND)*((_QWORD *)this + 6);
        if ( v5 )
        {
          Rect = 0LL;
          GetClientRect(v5, &Rect);
          v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, tagRECT *))(**((_QWORD **)this + 14) + 24LL))(
                 *((_QWORD *)this + 14),
                 *((_QWORD *)this + 6),
                 &Rect);
          if ( v3 >= 0 )
          {
            v6 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 14);
            v11 = 0LL;
            if ( (**v6)(v6, &GUID_196bf9a5_b346_4ef0_aa1e_5dcdb76768b1, &v11) >= 0 )
            {
              v7 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 24LL);
              SysColor = GetSysColor(5);
              v7(v11, SysColor);
              v9 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 40LL);
              v10 = GetSysColor(8);
              v9(v11, v10);
              memset_0(v14, 0, 0x1F4uLL);
              pvParam = 504;
              if ( SystemParametersInfoW(0x29u, 0x1F8u, &pvParam, 0) )
                (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v11 + 32LL))(v11, v15);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
            }
            v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 40LL))(*((_QWORD *)this + 14));
          }
        }
        else
        {
          v3 = -2147467259;
        }
        CRichPreviewBackgroundThreadData::_SetProcessingEvent((HANDLE *)this, v4);
      }
    }
  }
  PostMessageW(*((HWND *)this + 3), 0x415u, *((unsigned int *)this + 26), v3);
}
