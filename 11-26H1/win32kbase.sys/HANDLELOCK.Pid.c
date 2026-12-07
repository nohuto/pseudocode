/*
 * XREFs of ?Pid@HANDLELOCK@@QEAAXK@Z
 * Callers:
 *     ?GrepSetDCOwnerEx@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@KHH@Z
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 *     GreSetBrushOwner
 *     GreSetRegionOwner
 *     HmgSetOwner
 *     SetOrCreateRectRgnIndirectPublic
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0pqqq_EtwWriteTransfer
 */

void __fastcall HANDLELOCK::Pid(HANDLELOCK *this, int a2)
{
  __int64 v4; // rsi
  unsigned int *v5; // rax
  int v6; // ebx
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  __int64 CurrentProcess; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  unsigned int v33; // ecx
  int ProcessSessionId; // [rsp+28h] [rbp-20h]

  *(_DWORD *)(*(_QWORD *)this + 8LL) = a2 & 0xFFFFFFFE;
  v4 = *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*((_QWORD *)this + 2) + 8LL) + 96LL))(
                    *(_QWORD *)(*((_QWORD *)this + 2) + 8LL),
                    **(unsigned int **)this);
  v5 = *(unsigned int **)this;
  v6 = 15;
  v7 = *((unsigned __int8 *)v5 + 14);
  if ( v7 <= 0xF )
  {
    if ( v7 == 15 )
    {
      goto LABEL_11;
    }
    v6 = 7;
    if ( v7 > 7 )
    {
      v6 = 8;
      v16 = v7 - 8;
      if ( !v16 )
      {
        goto LABEL_11;
      }
      v17 = v16 - 1;
      if ( !v17 )
      {
        v6 = 9;
        goto LABEL_11;
      }
      v18 = v17 - 1;
      if ( !v18 )
      {
        v6 = 10;
        goto LABEL_11;
      }
      v28 = v18 - 1;
      if ( !v28 )
      {
        v6 = 11;
        goto LABEL_11;
      }
      v29 = v28 - 1;
      if ( !v29 )
      {
        v6 = 12;
        goto LABEL_11;
      }
      v30 = v29 - 1;
      if ( !v30 )
      {
        v6 = 13;
        goto LABEL_11;
      }
      if ( v30 == 1 )
      {
        v6 = 14;
        goto LABEL_11;
      }
    }
    else
    {
      if ( v7 == 7 )
      {
        goto LABEL_11;
      }
      v6 = 0;
      if ( !*((_BYTE *)v5 + 14) )
      {
        goto LABEL_11;
      }
      v8 = v7 - 1;
      if ( !v8 )
      {
        v6 = 1;
        goto LABEL_11;
      }
      v9 = v8 - 1;
      if ( !v9 )
      {
        v6 = 2;
        goto LABEL_11;
      }
      v10 = v9 - 1;
      if ( !v10 )
      {
        v6 = 3;
        goto LABEL_11;
      }
      v11 = v10 - 1;
      if ( !v11 )
      {
        v6 = 4;
        goto LABEL_11;
      }
      v15 = v11 - 1;
      if ( !v15 )
      {
        v6 = 5;
        goto LABEL_11;
      }
      if ( v15 == 1 )
      {
        v6 = 6;
        goto LABEL_11;
      }
    }
    goto LABEL_57;
  }
  v6 = 23;
  if ( v7 <= 0x17 )
  {
    if ( v7 == 23 )
    {
      goto LABEL_11;
    }
    v6 = 16;
    v19 = v7 - 16;
    if ( !v19 )
    {
      goto LABEL_11;
    }
    v20 = v19 - 1;
    if ( !v20 )
    {
      v6 = 17;
      goto LABEL_11;
    }
    v21 = v20 - 1;
    if ( !v21 )
    {
      v6 = 18;
      goto LABEL_11;
    }
    v31 = v21 - 1;
    if ( !v31 )
    {
      v6 = 19;
      goto LABEL_11;
    }
    v32 = v31 - 1;
    if ( !v32 )
    {
      v6 = 20;
      goto LABEL_11;
    }
    v33 = v32 - 1;
    if ( !v33 )
    {
      v6 = 21;
      goto LABEL_11;
    }
    if ( v33 == 1 )
    {
      v6 = 22;
      goto LABEL_11;
    }
    goto LABEL_57;
  }
  v6 = 24;
  v22 = v7 - 24;
  if ( !v22 )
  {
    goto LABEL_11;
  }
  v23 = v22 - 1;
  if ( v23 )
  {
    v24 = v23 - 1;
    if ( v24 )
    {
      v25 = v24 - 1;
      if ( v25 )
      {
        v26 = v25 - 1;
        if ( v26 )
        {
          v27 = v26 - 1;
          if ( v27 )
          {
            if ( v27 == 1 )
            {
              v6 = 30;
              goto LABEL_11;
            }
LABEL_57:
            v6 = -1;
            goto LABEL_11;
          }
          v6 = 29;
        }
        else
        {
          v6 = 28;
        }
      }
      else
      {
        v6 = 27;
      }
    }
    else
    {
      v6 = 26;
    }
  }
  else
  {
    v6 = 25;
  }
LABEL_11:
  if ( (Microsoft_Windows_Win32kEnableBits & 0x20000000000LL) != 0 )
  {
    CurrentProcess = PsGetCurrentProcess();
    ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess);
    McTemplateK0pqqq_EtwWriteTransfer(v13, &GdiUpdateHandleOwner, v14, v4, v6, ProcessSessionId, a2);
  }
}
