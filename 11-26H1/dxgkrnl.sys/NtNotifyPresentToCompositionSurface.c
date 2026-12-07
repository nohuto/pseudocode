/*
 * XREFs of NtNotifyPresentToCompositionSurface
 * Callers:
 *     ?QuerySwapChainBindingStatus@DXG_HOST_COMPOSITIONOBJECTCHANNEL@@QEAAJIPEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 * Callees:
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 */

__int64 __fastcall NtNotifyPresentToCompositionSurface(HANDLE Handle, char *Source)
{
  NTSTATUS v4; // edi
  PVOID v5; // r12
  _OWORD *v6; // rax
  _OWORD *v7; // rcx
  __int64 v8; // rdx
  _OWORD *v9; // rax
  _OWORD *v10; // rcx
  __int64 v11; // rdx
  void (__fastcall ***v12)(_QWORD); // rsi
  unsigned __int64 *v13; // r15
  struct DXGSESSIONDATA *SessionData; // rax
  void (__fastcall ***v15)(_QWORD); // r14
  unsigned __int64 *v16; // r14
  unsigned __int64 *v18; // r14
  unsigned __int64 i; // r13
  int v20; // edi
  __int64 v21; // rax
  _QWORD *v22; // r13
  unsigned __int64 v23; // rcx
  __int64 v24; // r13
  HANDLE CurrentThreadId; // rax
  unsigned __int64 *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  _OWORD *v30; // rax
  _OWORD *v31; // rcx
  __int64 v32; // r8
  __int64 Destination; // [rsp+60h] [rbp-CC8h] BYREF
  PVOID Object; // [rsp+68h] [rbp-CC0h] BYREF
  NTSTATUS v35; // [rsp+70h] [rbp-CB8h]
  PVOID v36; // [rsp+78h] [rbp-CB0h]
  HANDLE v37; // [rsp+80h] [rbp-CA8h]
  _BYTE v38[1064]; // [rsp+88h] [rbp-CA0h] BYREF
  _BYTE v39[1056]; // [rsp+4B0h] [rbp-878h] BYREF
  _QWORD v40[132]; // [rsp+8D0h] [rbp-458h] BYREF

  v37 = Handle;
  v4 = 0;
  memset(v40, 0, sizeof(v40));
  v5 = 0LL;
  v36 = 0LL;
  if ( Source )
  {
    if ( (unsigned __int8)PsGetCurrentThreadPreviousMode() == 1 )
    {
      LODWORD(Destination) = 0;
      RtlCopyFromUser(&Destination, Source, 4uLL);
      if ( (_DWORD)Destination != 2 )
      {
        v4 = STATUS_INVALID_PARAMETER;
      }
      v35 = v4;
      memset(v38, 0, 0x420uLL);
      RtlCopyFromUser(v38, Source + 16, 0x420uLL);
      v6 = v39;
      v7 = v38;
      v8 = 8LL;
      do
      {
        *v6 = *v7;
        v6[1] = v7[1];
        v6[2] = v7[2];
        v6[3] = v7[3];
        v6[4] = v7[4];
        v6[5] = v7[5];
        v6[6] = v7[6];
        v6[7] = v7[7];
        v6 += 8;
        v7 += 8;
        --v8;
      }
      while ( v8 );
      *v6 = *v7;
      v6[1] = v7[1];
      v9 = v40;
      v10 = v39;
      v11 = 8LL;
      do
      {
        *v9 = *v10;
        v9[1] = v10[1];
        v9[2] = v10[2];
        v9[3] = v10[3];
        v9[4] = v10[4];
        v9[5] = v10[5];
        v9[6] = v10[6];
        v9[7] = v10[7];
        v9 += 8;
        v10 += 8;
        --v11;
      }
      while ( v11 );
      *v9 = *v10;
      v9[1] = v10[1];
      Object = 0LL;
      RtlCopyFromUser(&Object, Source + 8, 8uLL);
      v5 = Object;
      v36 = Object;
    }
    else
    {
      v30 = Source + 16;
      v31 = v40;
      v32 = 8LL;
      do
      {
        *v31 = *v30;
        v31[1] = v30[1];
        v31[2] = v30[2];
        v31[3] = v30[3];
        v31[4] = v30[4];
        v31[5] = v30[5];
        v31[6] = v30[6];
        v31[7] = v30[7];
        v31 += 8;
        v30 += 8;
        --v32;
      }
      while ( v32 );
      *v31 = *v30;
      v31[1] = v30[1];
      v5 = (PVOID)*((_QWORD *)Source + 1);
      v4 = STATUS_INVALID_PARAMETER;
      if ( *(_DWORD *)Source == 2 )
      {
        v4 = 0;
      }
    }
  }
  v12 = 0LL;
  v13 = 0LL;
  KeEnterCriticalRegion();
  if ( v4 >= 0 )
  {
    v4 = STATUS_UNSUCCESSFUL;
    if ( !*(_QWORD *)&DXGGLOBAL::m_pGlobal )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2731;
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(v28, v27, v29, 0LL, 2, -1, L"m_pGlobal != NULL", 171, 0, 0, 0, 0);
        }
      }
    }
    SessionData = DXGGLOBAL::GetSessionData(*(DXGGLOBAL **)&DXGGLOBAL::m_pGlobal);
    if ( SessionData )
    {
      v15 = (void (__fastcall ***)(_QWORD))*((_QWORD *)SessionData + 2344);
      if ( v15 )
      {
        (**v15)(*((_QWORD *)SessionData + 2344));
        v12 = v15;
        v4 = 0;
      }
    }
    if ( v4 >= 0 )
    {
      v16 = 0LL;
      Object = 0LL;
      v4 = ObReferenceObjectByHandle(Handle, 2u, g_pDxgkCompositionObjectType, 1, &Object, 0LL);
      if ( v4 < 0
        || (v16 = (unsigned __int64 *)Object,
            (***((unsigned int (__fastcall ****)(_QWORD))Object + 2))(*((_QWORD *)Object + 2)) == 1) )
      {
        if ( v4 < 0 )
        {
          goto LABEL_21;
        }
        v13 = v16;
      }
      else
      {
        ObfDereferenceObject(v16);
        v4 = STATUS_OBJECT_TYPE_MISMATCH;
      }
      if ( v4 >= 0 )
      {
        v18 = 0LL;
        v4 = ObReferenceObjectByPointer(v13, 3u, g_pDxgkCompositionObjectType, 0);
        if ( v4 >= 0 )
        {
          KeEnterCriticalRegion();
          ExAcquirePushLockExclusiveEx(v13 + 6, 0);
          v13[7] = (unsigned __int64)PsGetCurrentThreadId();
          v4 = 0;
          v18 = v13 + 5;
        }
        if ( v4 < 0 )
        {
          v24 = 0LL;
        }
        else
        {
          if ( *((_DWORD *)v18 + 30) )
          {
            for ( i = v18[13]; (unsigned __int64 *)i != v18 + 13; i = *(_QWORD *)i )
            {
              if ( *(PVOID *)(i - 8) == v5 )
              {
                v20 = (*(__int64 (__fastcall **)(unsigned __int64))(*(_QWORD *)(i - 24) + 8LL))(i - 24);
                v21 = (*(__int64 (__fastcall **)(unsigned __int64))(*(_QWORD *)(i - 24) + 32LL))(i - 24);
                Destination = v21;
                if ( v20 == 2 && *(_BYTE *)(i + 16) )
                {
                  v22 = 0LL;
                  if ( *((_DWORD *)v18 + 30) )
                  {
                    v23 = v18[13];
                    if ( *(_BYTE *)(v23 + 16) )
                    {
                      v22 = (_QWORD *)(v23 - 24);
                    }
                  }
                  if ( v22 && (PVOID)v22[2] == v5 && (*(unsigned int (__fastcall **)(_QWORD *))(*v22 + 8LL))(v22) == 2 )
                  {
                    v4 = 0;
                    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v22 + 64LL))(v22, v40);
                  }
                  else
                  {
                    v4 = STATUS_INVALID_PARAMETER;
                  }
                  v24 = Destination;
                }
                else
                {
                  v24 = v21;
                  v4 = STATUS_INVALID_PARAMETER;
                }
                goto LABEL_41;
              }
            }
          }
          v24 = 0LL;
          v4 = STATUS_INVALID_PARAMETER;
LABEL_41:
          CurrentThreadId = PsGetCurrentThreadId();
          v26 = v18 + 1;
          if ( CurrentThreadId == (HANDLE)v18[2] )
          {
            v18[2] = 0LL;
            ExReleasePushLockExclusiveEx(v26, 0);
          }
          else
          {
            ExReleasePushLockSharedEx(v26, 0);
          }
          KeLeaveCriticalRegion();
          ObfDereferenceObject(v18 - 5);
        }
        if ( v4 >= 0 )
        {
          if ( ((unsigned int (__fastcall *)(_QWORD))(*v12)[20])(v12) )
          {
            v4 = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD), unsigned __int64 *))(*v12)[15])(v12, v13);
          }
          else
          {
            v4 = STATUS_GRAPHICS_WINDOWLESS_PRESENT_DISABLED;
            if ( v24 )
            {
              v4 = STATUS_GRAPHICS_PRESENT_REDIRECTION_DISABLED;
            }
          }
        }
        ObfDereferenceObject(v13);
      }
    }
  }
LABEL_21:
  if ( v12 )
  {
    (*v12)[1](v12);
  }
  KeLeaveCriticalRegion();
  return (unsigned int)v4;
}
