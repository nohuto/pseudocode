/*
 * XREFs of PiDrvDbQuerySyncNodesUpdated
 * Callers:
 *     PpDevCfgInit
 * Callees:
 *     _PnpCtxRegCreateTree
 *     _PnpCtxRegQueryValue
 *     _PnpCtxRegSetValue
 *     _PnpGetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlCompareMemory
 *     RtlGetPersistedStateLocation
 *     ZwClose
 */

__int64 __fastcall PiDrvDbQuerySyncNodesUpdated(char a1, char *a2)
{
  ULONG BufferLengthIn; // esi
  WCHAR *TargetPath; // rax
  WCHAR *v6; // rbx
  WCHAR *v7; // r14
  NTSTATUS PersistedStateLocation; // eax
  int v9; // edi
  __int64 v10; // rsi
  char i; // r15
  __int64 v12; // rcx
  const WCHAR *v13; // r8
  __int64 v14; // rcx
  int v16; // [rsp+60h] [rbp-20h] BYREF
  int v17; // [rsp+64h] [rbp-1Ch] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-18h] BYREF
  __int64 Source2; // [rsp+70h] [rbp-10h] BYREF
  __int64 Source1; // [rsp+78h] [rbp-8h] BYREF
  ULONG BufferLengthOut; // [rsp+D0h] [rbp+50h] BYREF
  int v22; // [rsp+D8h] [rbp+58h] BYREF

  Handle = 0LL;
  Source1 = 0LL;
  Source2 = 0LL;
  BufferLengthIn = 520;
  v22 = 0;
  v16 = 0;
  v17 = 0;
  for ( BufferLengthOut = 0; ; BufferLengthIn = BufferLengthOut )
  {
    TargetPath = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, BufferLengthIn, 'bdpP');
    v6 = TargetPath;
    if ( !TargetPath )
    {
      v9 = -1073741670;
      goto LABEL_28;
    }
    v7 = TargetPath;
    PersistedStateLocation = RtlGetPersistedStateLocation(
                               L"DriverDatabaseUpdates",
                               0LL,
                               L"\\Registry\\Machine\\System\\DriverDatabase\\Updates",
                               LocationTypeRegistry,
                               TargetPath,
                               BufferLengthIn,
                               &BufferLengthOut);
    v9 = PersistedStateLocation;
    if ( PersistedStateLocation != STATUS_BUFFER_OVERFLOW )
    {
      break;
    }
    ExFreePoolWithTag(v6, 0);
    v6 = 0LL;
    if ( BufferLengthOut <= BufferLengthIn )
    {
      v9 = -1073741595;
      goto LABEL_28;
    }
  }
  if ( PersistedStateLocation >= 0 )
  {
    v9 = PnpCtxRegCreateTree(0LL, 0LL, v6, 0, 0x2001Fu, 0LL, &Handle, 0LL);
    if ( v9 >= 0 )
    {
      v10 = PiDrvDbNodeList;
      for ( i = 0; (__int64 *)v10 != &PiDrvDbNodeList; v10 = *(_QWORD *)v10 )
      {
        if ( (*(_DWORD *)(v10 + 64) & 4) == 0 || !PnpBootMode )
        {
          if ( (int)PnpGetObjectProperty(
                      *(__int64 *)&PiPnpRtlCtx,
                      *(_QWORD *)(v10 + 24),
                      7u,
                      *(void **)(v10 + 72),
                      0LL,
                      (__int64)DEVPKEY_DriverDatabase_LastUpdateDate,
                      &v22,
                      &Source1,
                      8u,
                      (__int64)&v16,
                      0) >= 0
            && v22 == 16
            && v16 == 8 )
          {
            v13 = *(const WCHAR **)(v10 + 24);
            BufferLengthOut = 8;
            v9 = PnpCtxRegQueryValue(v12, Handle, v13, &v17, &Source2, &BufferLengthOut);
            if ( v9 < 0 || v17 != 3 || BufferLengthOut != 8 )
            {
              v9 = 0;
              Source2 = 0LL;
            }
            if ( RtlCompareMemory(&Source1, &Source2, 8uLL) != 8 )
            {
              i = 1;
              if ( !a1 )
              {
                break;
              }
              v9 = PnpCtxRegSetValue(v14, Handle, *(const WCHAR **)(v10 + 24), 3u, &Source1, 8u);
              v6 = v7;
              if ( v9 < 0 )
              {
                goto LABEL_28;
              }
            }
          }
          else
          {
            v9 = 0;
          }
        }
      }
      v6 = v7;
      if ( a2 )
      {
        *a2 = i;
      }
    }
  }
LABEL_28:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  return (unsigned int)v9;
}
