/*
 * XREFs of DpIndicateChildStatus
 * Callers:
 *     DpiMiracastTearDownAssociation
 * Callees:
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     DpiFdoInitializeConnectionChangePackage
 *     DpiFdoQueueConnectionChangePackage
 *     McTemplateK0pqtqq_EtwWriteTransfer
 */

__int64 __fastcall DpIndicateChildStatus(__int64 a1, unsigned int *a2)
{
  __int64 v3; // r9
  __int64 v4; // rdi
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v5; // ebp
  unsigned int v6; // ebx
  char v7; // r15
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rcx
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *v11; // rdx
  _QWORD *v12; // rax
  __int128 v14; // [rsp+40h] [rbp-48h] BYREF

  v3 = a1;
  v14 = 0LL;
  if ( !a1 || !a2 )
  {
    v6 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1212;
    return v6;
  }
  v4 = *(_QWORD *)(a1 + 64);
  if ( !v4 || *(_DWORD *)(v4 + 16) != 1953656900 || *(_DWORD *)(v4 + 20) != 2 )
  {
    v6 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 1226;
    return v6;
  }
  v5 = D3DKMDT_VOT_UNINITIALIZED;
  v6 = 0;
  v7 = 0;
  v8 = *(_QWORD *)(v4 + 5784) - v14;
  if ( !v8 )
  {
    v8 = *(_QWORD *)(v4 + 5792) - *((_QWORD *)&v14 + 1);
  }
  if ( v8 )
  {
    v14 = *(_OWORD *)(v4 + 5784);
  }
  v9 = *a2;
  v10 = (unsigned int)v9;
  if ( !(_DWORD)v9 )
  {
    if ( !*(_BYTE *)(v4 + 1153) )
    {
      return v6;
    }
    v7 = 1;
LABEL_35:
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x200000) != 0 )
    {
      McTemplateK0pqtqq_EtwWriteTransfer(
        v10,
        &EventDxgkCbIndicateChildStatus,
        v9,
        v3,
        a2[1],
        v9,
        *((unsigned __int8 *)a2 + 8),
        v5);
    }
    v12 = DpiFdoInitializeConnectionChangePackage(
            &v14,
            a2[1],
            *((_BYTE *)a2 + 8) != 0 ? 10 : 8,
            v5,
            0,
            *(_BYTE *)(v4 + 1159) == 0,
            v7,
            0);
    if ( v12 )
    {
      return (unsigned int)DpiFdoQueueConnectionChangePackage(v4, v12, 1);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  v10 = (unsigned int)(v9 - 1);
  if ( (_DWORD)v9 == 1 )
  {
    if ( *(_DWORD *)(v4 + 3360) == a2[1] )
    {
      v6 = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 1334;
      return v6;
    }
    goto LABEL_35;
  }
  v10 = (unsigned int)(v9 - 2);
  if ( (_DWORD)v9 == 2 )
  {
    WdLogSingleEntry3(4LL, a2[1], *(_QWORD *)(v4 + 24), *((unsigned __int8 *)a2 + 8));
    WdLogGlobalForLineNumber = 1348;
    return v6;
  }
  if ( (_DWORD)v9 == 3 )
  {
    if ( *(_BYTE *)(v4 + 1158) && *(_DWORD *)(v4 + 3360) == -1 )
    {
      v11 = (enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)(a2 + 3);
      if ( !*(_BYTE *)(v4 + 2716) && IsInternalVideoOutput(*v11) )
      {
        v6 = -1073741811;
        WdLogSingleEntry1(2LL, -1073741811LL);
        WdLogGlobalForLineNumber = 1258;
        return v6;
      }
      if ( *v11 == D3DKMDT_VOT_MIRACAST )
      {
        v6 = -1073741811;
        WdLogSingleEntry1(2LL, -1073741811LL);
        WdLogGlobalForLineNumber = 1269;
        return v6;
      }
    }
    else
    {
      if ( !*(_QWORD *)(v4 + 3368) )
      {
        v6 = -1073741637;
        WdLogSingleEntry1(2LL, -1073741637LL);
        WdLogGlobalForLineNumber = 1283;
        return v6;
      }
      if ( *(_DWORD *)(v4 + 3360) != a2[1] )
      {
        v6 = -1073741811;
        WdLogSingleEntry1(2LL, -1073741811LL);
        WdLogGlobalForLineNumber = 1294;
        return v6;
      }
      if ( IsInternalVideoOutput((enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY)a2[3]) )
      {
        v6 = -1073741811;
        WdLogSingleEntry1(2LL, -1073741811LL);
        WdLogGlobalForLineNumber = 1305;
        return v6;
      }
      if ( (unsigned int)(v10 - 16) <= 1 )
      {
        v6 = -1073741811;
        WdLogSingleEntry1(2LL, -1073741811LL);
        WdLogGlobalForLineNumber = 1316;
        return v6;
      }
    }
    v5 = *v11;
    goto LABEL_35;
  }
  return v6;
}
