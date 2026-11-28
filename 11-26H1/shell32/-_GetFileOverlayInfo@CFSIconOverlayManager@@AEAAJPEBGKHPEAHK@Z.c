/*
 * XREFs of ?_GetFileOverlayInfo@CFSIconOverlayManager@@AEAAJPEBGKHPEAHK@Z @ 0x180057F1C
 * Callers:
 *     ?GetFileOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHK@Z @ 0x18013DA10 (-GetFileOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHK@Z.c)
 *     ?GetReservedOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHKH@Z @ 0x180148100 (-GetReservedOverlayInfo@CFSIconOverlayManager@@UEAAJPEBGKPEAHKH@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IconOverlayHandler_CachingOvrlayIndexFailed@AEAY0CH@GAEAH@CloudFilesTelemetry@@SAXAEAY0CH@GAEAH@Z @ 0x180036DFC (--$IconOverlayHandler_CachingOvrlayIndexFailed@AEAY0CH@GAEAH@CloudFilesTelemetry@@SAXAEAY0CH@GAE.c)
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z @ 0x180124384 (-_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x18023068C (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFSIconOverlayManager::_GetFileOverlayInfo(
        __int64 this,
        const unsigned __int16 *a2,
        __int64 a3,
        int a4,
        int *a5,
        unsigned int a6)
{
  int v6; // r15d
  __int64 v7; // r12
  int *v8; // rax
  int v9; // esi
  int i; // edi
  unsigned int v11; // ebx
  char *ItemPtr; // rbx
  __int64 v14; // rax
  int v15; // r15d
  int v16; // eax
  CFSIconOverlayManager *v17; // rcx
  int ImageIndex; // eax
  int j; // esi
  __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // eax
  int v23; // [rsp+30h] [rbp-C8h]
  unsigned int v24; // [rsp+34h] [rbp-C4h]
  int v25; // [rsp+38h] [rbp-C0h] BYREF
  int v26; // [rsp+3Ch] [rbp-BCh]
  const unsigned __int16 *v27; // [rsp+40h] [rbp-B8h]
  _BYTE v28[24]; // [rsp+48h] [rbp-B0h] BYREF
  _WORD v29[40]; // [rsp+60h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v6 = a4;
  v7 = this;
  v26 = a4;
  v24 = a3;
  v27 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x4000000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(this, &IconCache_GetFileOverlayInfo_Start, a3, 1LL, v28);
  *a5 = -1;
  if ( a6 - 1 <= 1 )
  {
    AcquireSRWLockShared((PSRWLOCK)(v7 + 24));
    v8 = *(int **)(v7 + 16);
    if ( v8 )
      v9 = *v8;
    else
      v9 = 0;
    v23 = v9;
    ReleaseSRWLockShared((PSRWLOCK)(v7 + 24));
    for ( i = 0; ; ++i )
    {
      while ( 1 )
      {
        v11 = -2147467259;
        if ( i >= v9 )
          goto LABEL_14;
        AcquireSRWLockShared((PSRWLOCK)(v7 + 24));
        ItemPtr = (char *)DSA_GetItemPtr(*(HDSA *)(v7 + 16), i);
        ReleaseSRWLockShared((PSRWLOCK)(v7 + 24));
        if ( ItemPtr )
        {
          if ( *((_DWORD *)ItemPtr + 9) < v6 )
          {
            this = *(_QWORD *)ItemPtr;
            if ( *(_QWORD *)ItemPtr )
            {
              if ( !(*(unsigned int (__fastcall **)(__int64, const unsigned __int16 *, _QWORD))(*(_QWORD *)this + 24LL))(
                      this,
                      v27,
                      v24) )
                break;
            }
          }
        }
        ++i;
      }
      v14 = 28LL;
      v15 = i + 5;
      v25 = i + 5;
      this = 32LL;
      if ( a6 != 2 )
        v14 = 32LL;
      v16 = *(_DWORD *)&ItemPtr[v14];
      *a5 = v16;
      if ( v16 == -1 )
        break;
LABEL_21:
      if ( *a5 != -1 )
      {
        v11 = 0;
        goto LABEL_14;
      }
      v6 = v26;
    }
    AcquireSRWLockExclusive((PSRWLOCK)(v7 + 24));
    ImageIndex = *((_DWORD *)ItemPtr + 7);
    if ( ImageIndex == -1 )
    {
      ImageIndex = CFSIconOverlayManager::_GetImageIndex(v17, (const struct FSIconOverlay *)ItemPtr);
      if ( ImageIndex == -1 )
      {
        *(_QWORD *)(ItemPtr + 28) = 0LL;
LABEL_43:
        ReleaseSRWLockExclusive((PSRWLOCK)(v7 + 24));
        goto LABEL_21;
      }
      *((_DWORD *)ItemPtr + 7) = ImageIndex;
    }
    if ( ImageIndex > 0 )
    {
      if ( a6 != 2 )
      {
        if ( *((_DWORD *)ItemPtr + 8) == -1 )
        {
          if ( v15 < 15 )
          {
            for ( j = 0; ; ++j )
            {
              if ( j >= 6 )
              {
                *((_DWORD *)ItemPtr + 8) = v15;
                goto LABEL_36;
              }
              v20 = Global_WindowsStorage_Untyped_rgshil();
              if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(v20 + 8LL * j) + 40LL))(
                     *(_QWORD *)(v20 + 8LL * j),
                     *((unsigned int *)ItemPtr + 7),
                     (unsigned int)v15) < 0 )
                break;
            }
            if ( j > 0 )
              MicrosoftTelemetryAssertTriggeredNoArgs(v21);
LABEL_36:
            v9 = v23;
          }
          if ( *((_DWORD *)ItemPtr + 8) == -1 )
          {
            v29[0] = 0;
            v22 = SHStringFromGUIDW(ItemPtr + 8, v29, 39LL);
            if ( v22 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x36E,
                (int)"shell\\shell32\\ovrlaymn.cpp",
                (const char *)(unsigned int)v22);
            CloudFilesTelemetry::IconOverlayHandler_CachingOvrlayIndexFailed<unsigned short (&)[39],int &>(
              (__int64)v29,
              &v25);
          }
        }
        ImageIndex = *((_DWORD *)ItemPtr + 8);
      }
      *a5 = ImageIndex;
    }
    goto LABEL_43;
  }
  v11 = -2147024809;
LABEL_14:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x4000000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(this, &IconCache_GetFileOverlayInfo_Stop, a3, 1LL, v28);
  return v11;
}
