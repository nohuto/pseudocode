/*
 * XREFs of ?FindClipFormat@@YAPEAUtagCLIP@@PEAUtagWINDOWSTATION@@IK@Z
 * Callers:
 *     ?InternalSetClipboardData@@YAHPEAUtagWINDOWSTATION@@IPEAXHH@Z
 *     ?MungeClipData@@YAXPEAUtagWINDOWSTATION@@@Z
 *     ?xxxGetDummyBitmap@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     ?xxxGetDummyDib@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     ?xxxGetDummyDibV5@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     ?xxxGetDummyPalette@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     ?xxxGetDummyText@@YAPEAXPEAUtagWINDOWSTATION@@IPEAUtagGETCLIPBDATA@@@Z
 *     ?xxxGetRenderData@@YAPEAXPEAUtagWINDOWSTATION@@I@Z
 *     _EnumClipboardFormats
 *     InternalGetClipboardMetadata
 *     NtUserIsClipboardFormatAvailable
 *     xxxGetClipboardData
 * Callees:
 *     ?CheckClipboardAccessForIntegrityLevel@@YAHUtagUIPI_INFO@@0@Z
 *     ?IsClipFormatVisibleToConsumer@@YA_NIAEBUtagUIPI_INFO@@0@Z
 *     ?IsFmtBlocked@@YAHI@Z
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 */

struct tagCLIP *__fastcall FindClipFormat(struct tagWINDOWSTATION *a1, unsigned int a2, char a3)
{
  __int64 v4; // rbx
  int v5; // eax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v8; // rdx
  __int64 v9; // rbp
  __int64 *v10; // rsi
  int v11; // eax
  __int64 v12; // xmm0_8
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rcx
  int v18; // ebx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // [rsp+20h] [rbp-28h] BYREF
  int v22; // [rsp+28h] [rbp-20h]
  __int64 v23; // [rsp+30h] [rbp-18h] BYREF
  int v24; // [rsp+38h] [rbp-10h]
  __int64 v25; // [rsp+68h] [rbp+20h]

  if ( a2 )
  {
    v4 = *((_QWORD *)a1 + 12);
    if ( v4 )
    {
      v5 = *((_DWORD *)a1 + 26);
      while ( 1 )
      {
        if ( !v5 )
        {
          return 0LL;
        }
        --v5;
        if ( *(_DWORD *)v4 == a2 )
        {
          break;
        }
        v4 += 32LL;
      }
      if ( (a3 & 1) != 0 )
      {
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
        v8 = CurrentProcessWin32Process;
        if ( CurrentProcessWin32Process )
        {
          v8 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
        }
        v9 = v8 + 304;
        v10 = (__int64 *)(v4 + 20);
        if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
        {
          v11 = *(_DWORD *)(v9 + 8);
          v21 = *(_QWORD *)v9;
          v12 = *v10;
          v22 = v11;
          v13 = *(_DWORD *)(v4 + 28);
          v23 = v12;
          v24 = v13;
          if ( (unsigned int)CheckClipboardAccessForIntegrityLevel(&v23, (__int64)&v21)
            || !(unsigned int)IsFmtBlocked(a2, v14, v15, v16) )
          {
            return (struct tagCLIP *)v4;
          }
          goto LABEL_16;
        }
        if ( !IsClipFormatVisibleToConsumer(a2, (const struct tagUIPI_INFO *)(v4 + 20), (const struct tagUIPI_INFO *)v9) )
        {
LABEL_16:
          v18 = *(_DWORD *)(v4 + 28);
          v25 = *v10;
          v19 = PsGetCurrentProcessWin32Process(v17);
          v20 = v19;
          if ( v19 )
          {
            v20 = -(__int64)(*(_QWORD *)v19 != 0LL) & v19;
          }
          v23 = v25;
          v24 = v18;
          EtwTraceUIPIClipboardError(0LL, v20, a2, (__int64)&v23);
          return 0LL;
        }
      }
      return (struct tagCLIP *)v4;
    }
  }
  return 0LL;
}
