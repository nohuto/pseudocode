/*
 * XREFs of CfSetThreadExplicitHydrationMode @ 0x1801068AC
 * Callers:
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z @ 0x180106508 (-_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z.c)
 *     ??1EnableExplicitPlaceholderHydrationMode@@QEAA@XZ @ 0x1801069E0 (--1EnableExplicitPlaceholderHydrationMode@@QEAA@XZ.c)
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K_N@Z @ 0x1801FD838 (-_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CfSetThreadExplicitHydrationMode(char a1)
{
  HANDLE CurrentThread; // rax
  NTSTATUS InformationThread; // eax
  signed int v3; // eax
  signed int v4; // ecx
  signed int LastError; // eax
  signed int v6; // eax
  _OWORD ThreadInformation[3]; // [rsp+30h] [rbp-30h] BYREF
  char v9; // [rsp+70h] [rbp+10h] BYREF
  char Buffer; // [rsp+78h] [rbp+18h] BYREF

  v9 = a1;
  Buffer = 0;
  memset(ThreadInformation, 0, 44);
  CurrentThread = GetCurrentThread();
  InformationThread = NtQueryInformationThread(CurrentThread, ThreadBasicInformation, ThreadInformation, 0x30u, 0LL);
  v3 = RtlNtStatusToDosError(InformationThread);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v4 >= 0 )
  {
    if ( ReadProcessMemory(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           (LPCVOID)(*((_QWORD *)&ThreadInformation[0] + 1) + 641LL),
           &Buffer,
           1uLL,
           0LL) )
    {
      v4 = 0;
    }
    else
    {
      LastError = GetLastError();
      v4 = LastError;
      if ( LastError > 0 )
        v4 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v4 >= 0 && Buffer != v9 )
    {
      if ( WriteProcessMemory(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             (LPVOID)(*((_QWORD *)&ThreadInformation[0] + 1) + 641LL),
             &v9,
             1uLL,
             0LL) )
      {
        return 0;
      }
      else
      {
        v6 = GetLastError();
        v4 = v6;
        if ( v6 > 0 )
          return (unsigned __int16)v6 | 0x80070000;
      }
    }
  }
  return (unsigned int)v4;
}
