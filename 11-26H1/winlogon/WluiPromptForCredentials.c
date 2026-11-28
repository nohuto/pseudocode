/*
 * XREFs of WluiPromptForCredentials @ 0x1400A831C
 * Callers:
 *     ?HandleSecurePrompting@@YAKKU_CREDUI_CONTEXT@@UCREDUI_INFO_INTERNAL_CONTEXT@@KKPEAEKHKPEAPEAEPEAKPEAH44@Z @ 0x14008475C (-HandleSecurePrompting@@YAKKU_CREDUI_CONTEXT@@UCREDUI_INFO_INTERNAL_CONTEXT@@KKPEAEKHKPEAPEAEPEA.c)
 * Callees:
 *     WluiiWaitForServer @ 0x140010110 (WluiiWaitForServer.c)
 *     ClientWluirPromptForCredentials @ 0x1400A87A4 (ClientWluirPromptForCredentials.c)
 */

__int64 __fastcall WluiPromptForCredentials(
        int a1,
        __int64 a2,
        _OWORD *a3,
        int a4,
        int a5,
        __int64 a6,
        int a7,
        int a8,
        int a9,
        _QWORD *a10,
        _DWORD *a11,
        _DWORD *a12,
        _DWORD *a13,
        _DWORD *a14)
{
  unsigned int v16; // edi
  int v17; // ebx
  int v18; // ecx
  _OWORD v20[6]; // [rsp+90h] [rbp-108h] BYREF
  __int64 v21; // [rsp+F0h] [rbp-A8h]
  _OWORD v22[7]; // [rsp+100h] [rbp-98h] BYREF

  *a10 = 0LL;
  *a11 = 0;
  *a12 = 0;
  *a13 = 0;
  *a14 = 0;
  v16 = 21;
  EnterCriticalSection(&stru_1400E1140);
  v17 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400E1140);
  if ( v17 )
  {
    v22[0] = *a3;
    v22[1] = a3[1];
    v22[2] = a3[2];
    v22[3] = a3[3];
    v22[4] = a3[4];
    v22[5] = a3[5];
    v22[6] = a3[6];
    v20[0] = *(_OWORD *)a2;
    v20[1] = *(_OWORD *)(a2 + 16);
    v20[2] = *(_OWORD *)(a2 + 32);
    v20[3] = *(_OWORD *)(a2 + 48);
    v20[4] = *(_OWORD *)(a2 + 64);
    v20[5] = *(_OWORD *)(a2 + 80);
    v21 = *(_QWORD *)(a2 + 96);
    return (unsigned int)ClientWluirPromptForCredentials(
                           v18,
                           a1,
                           (unsigned int)v20,
                           (unsigned int)v22,
                           a4,
                           a5,
                           a6,
                           a7,
                           a8,
                           a9,
                           (__int64)a10,
                           (__int64)a11,
                           (__int64)a12,
                           (__int64)a13,
                           (__int64)a14);
  }
  return v16;
}
