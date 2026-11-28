/*
 * XREFs of ?s_ThreadProc@CRichPreviewBackgroundThreadData@@SAKPEAX@Z @ 0x1801DB5A0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Release@CRichPreviewBackgroundThreadData@@UEAAKXZ @ 0x18023A390 (-Release@CRichPreviewBackgroundThreadData@@UEAAKXZ.c)
 *     ?Release@CRichPreviewThreadParams@@UEAAKXZ @ 0x18023FEE0 (-Release@CRichPreviewThreadParams@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRichPreviewBackgroundThreadData::s_ThreadProc(int *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  char v5; // r14
  __int64 v6; // rcx
  DWORD v7; // edi
  DWORD v8; // eax
  HWND v9; // rcx
  CRichPreviewBackgroundThreadData *v10; // rcx
  tagMSG Msg; // [rsp+30h] [rbp-29h] BYREF
  HANDLE pHandles[2]; // [rsp+60h] [rbp+7h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_RichPreview_PreviewThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)pHandles);
  if ( a1 )
  {
    if ( a1[16] >= 0 )
    {
      v4 = *((_QWORD *)a1 + 7);
      v5 = 1;
      while ( 1 )
      {
        v6 = *(_QWORD *)(v4 + 128);
        v7 = 0;
        pHandles[0] = 0LL;
        if ( v6 && *(_BYTE *)(v4 + 136) )
          v7 = (*(int (__fastcall **)(__int64, HANDLE *))(*(_QWORD *)v6 + 48LL))(v6, pHandles) >= 0;
        v8 = MsgWaitForMultipleObjects(v7, pHandles, 0, 0xFFFFFFFF, 0x1CFFu);
        if ( v8 == v7 )
          break;
        if ( v7 == 1 )
        {
          if ( !v8 )
          {
            v9 = *(HWND *)(v4 + 56);
            if ( v9 )
              PostMessageW(v9, 0x408u, 0LL, 0LL);
          }
LABEL_21:
          CloseHandle(pHandles[0]);
        }
LABEL_22:
        if ( !v5 )
          goto LABEL_23;
      }
      memset(&Msg, 0, sizeof(Msg));
      while ( PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
      {
        if ( Msg.message == 18 )
        {
          v5 = 0;
          break;
        }
        TranslateMessage(&Msg);
        DispatchMessageW(&Msg);
      }
      if ( v7 != 1 )
        goto LABEL_22;
      goto LABEL_21;
    }
LABEL_23:
    v10 = (CRichPreviewBackgroundThreadData *)*((_QWORD *)a1 + 7);
    *((_QWORD *)a1 + 7) = 0LL;
    if ( v10 )
      CRichPreviewBackgroundThreadData::Release(v10);
    CRichPreviewThreadParams::Release((CRichPreviewThreadParams *)a1);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_RichPreview_PreviewThread_Stop,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)pHandles);
  return 0LL;
}
