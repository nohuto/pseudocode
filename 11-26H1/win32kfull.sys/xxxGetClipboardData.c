/*
 * XREFs of xxxGetClipboardData
 * Callers:
 *     ?xxxGetDummyBitmap@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     ?xxxGetDummyDib@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     ?xxxGetDummyDibV5@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     ?xxxGetDummyPalette@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     ?xxxGetDummyText@@YAPEAXPEAUtagWINDOWSTATION@@IPEAUtagGETCLIPBDATA@@@Z
 *     NtUserGetClipboardData
 * Callees:
 *     ?FindClipFormat@@YAPEAUtagCLIP@@PEAUtagWINDOWSTATION@@IK@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxGetDummyBitmap@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     ?xxxGetDummyDib@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     ?xxxGetDummyDibV5@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     ?xxxGetDummyPalette@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     ?xxxGetDummyText@@YAPEAXPEAUtagWINDOWSTATION@@IPEAUtagGETCLIPBDATA@@@Z
 *     ?xxxGetRenderData@@YAPEAXPEAUtagWINDOWSTATION@@I@Z
 *     UserSetLastError
 */

void *__fastcall xxxGetClipboardData(struct tagTHREADINFO **a1, unsigned int a2, __int64 a3)
{
  struct tagCLIP *ClipFormat; // rax
  __int64 v7; // r8
  __int64 v8; // rcx
  void *v9; // rbx
  int v11; // ecx
  void *RenderData; // rax

  if ( a1[6] != PtiCurrent() )
  {
    v11 = 1418;
    goto LABEL_15;
  }
  ClipFormat = FindClipFormat((struct tagWINDOWSTATION *)a1, a2, 1);
  if ( !ClipFormat )
  {
    v11 = 1168;
LABEL_15:
    UserSetLastError(v11);
    return 0LL;
  }
  v8 = *((_QWORD *)ClipFormat + 1);
  if ( v8 == 4 || v8 == 3 )
  {
    if ( a2 == 14 )
    {
      a2 = 3;
    }
    else if ( a2 == 3 )
    {
      a2 = 14;
    }
    ClipFormat = FindClipFormat((struct tagWINDOWSTATION *)a1, a2, 1);
    if ( !ClipFormat )
    {
      return 0LL;
    }
  }
  v9 = (void *)*((_QWORD *)ClipFormat + 1);
  if ( !v9 || v9 == (void *)3 )
  {
    RenderData = xxxGetRenderData((struct tagWINDOWSTATION *)a1, a2);
    goto LABEL_19;
  }
  if ( v9 == (void *)2 )
  {
    switch ( a2 )
    {
      case 2u:
        RenderData = xxxGetDummyBitmap((struct tagWINDOWSTATION *)a1, (struct tagGETCLIPBDATA *)a3, v7);
        break;
      case 8u:
        RenderData = xxxGetDummyDib((struct tagWINDOWSTATION *)a1, (struct tagGETCLIPBDATA *)a3, v7);
        break;
      case 9u:
        RenderData = xxxGetDummyPalette((struct tagWINDOWSTATION *)a1, (struct tagGETCLIPBDATA *)a3);
        break;
      case 0x11u:
        RenderData = (void *)xxxGetDummyDibV5((struct tagWINDOWSTATION *)a1, (struct tagGETCLIPBDATA *)a3);
        break;
      default:
LABEL_20:
        ClipFormat = FindClipFormat((struct tagWINDOWSTATION *)a1, a2, 1);
        if ( ClipFormat )
        {
          goto LABEL_11;
        }
        return 0LL;
    }
LABEL_19:
    v9 = RenderData;
    goto LABEL_20;
  }
  if ( v9 == (void *)1 )
  {
    RenderData = (void *)xxxGetDummyText((struct tagWINDOWSTATION *)a1, a2, (struct tagGETCLIPBDATA *)a3);
    goto LABEL_19;
  }
LABEL_11:
  if ( a3 )
  {
    *(_DWORD *)(a3 + 4) = *((_DWORD *)ClipFormat + 4);
  }
  return v9;
}
