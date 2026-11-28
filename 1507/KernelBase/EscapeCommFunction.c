/*
 * XREFs of EscapeCommFunction @ 0x1800BD830
 * Callers:
 *     ClearCommBreak @ 0x1800BD670 (ClearCommBreak.c)
 *     SetCommBreak @ 0x1800BE3E0 (SetCommBreak.c)
 *     SetCommState @ 0x1800BE5D0 (SetCommState.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     CloseHandle @ 0x180020660 (CloseHandle.c)
 *     CreateEventA @ 0x180046D80 (CreateEventA.c)
 */

BOOL __stdcall EscapeCommFunction(HANDLE hFile, DWORD dwFunc)
{
  DWORD v3; // edx
  DWORD v4; // edx
  DWORD v5; // edx
  DWORD v6; // edx
  DWORD v7; // edx
  DWORD v8; // edx
  DWORD v9; // edx
  DWORD v10; // edx
  ULONG IoControlCode; // ebx
  HANDLE EventA; // rdi
  int Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  v3 = dwFunc - 1;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        v6 = v5 - 1;
        if ( v6 )
        {
          v7 = v6 - 1;
          if ( v7 )
          {
            v8 = v7 - 1;
            if ( v8 )
            {
              v9 = v8 - 1;
              if ( v9 )
              {
                v10 = v9 - 1;
                if ( v10 )
                {
                  if ( v10 != 1 )
                  {
                    RtlSetLastWin32Error(0x57u);
                    return 0;
                  }
                  IoControlCode = 1769492;
                }
                else
                {
                  IoControlCode = 1769488;
                }
              }
              else
              {
                IoControlCode = 1769516;
              }
            }
            else
            {
              IoControlCode = 1769512;
            }
          }
          else
          {
            IoControlCode = 1769508;
          }
        }
        else
        {
          IoControlCode = 1769524;
        }
      }
      else
      {
        IoControlCode = 1769520;
      }
    }
    else
    {
      IoControlCode = 1769532;
    }
  }
  else
  {
    IoControlCode = 1769528;
  }
  EventA = CreateEventA(0LL, 1, 0, 0LL);
  if ( !EventA )
    return 0;
  Status = NtDeviceIoControlFile(hFile, EventA, 0LL, 0LL, &IoStatusBlock, IoControlCode, 0LL, 0, 0LL, 0);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(EventA, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( (Status & 0xC0000000) == 0xC0000000 )
  {
    CloseHandle(EventA);
    BaseSetLastNTError(Status);
    return 0;
  }
  CloseHandle(EventA);
  return 1;
}
