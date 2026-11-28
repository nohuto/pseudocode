/*
 * XREFs of ??0?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x14004F540
 * Callers:
 *     ??0AuthenticateUser@WinlogonProvider@@QEAA@XZ @ 0x140045E78 (--0AuthenticateUser@WinlogonProvider@@QEAA@XZ.c)
 *     ??$Start@$$V@AuthenticateUser@WinlogonProvider@@SA?AV01@XZ @ 0x14006E1D0 (--$Start@$$V@AuthenticateUser@WinlogonProvider@@SA-AV01@XZ.c)
 * Callees:
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 */

__int64 __fastcall wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  __int64 result; // rax

  v1 = a1 + 8;
  v2 = a1 + 48;
  *(_QWORD *)a1 = &wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  *(_BYTE *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 56) = "AuthenticateUser";
  *(_BYTE *)(a1 + 72) = 0;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 48) = 0;
  *(_DWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  memset_0((void *)(a1 + 88), 0, 0x98uLL);
  *(_DWORD *)(a1 + 256) = 1;
  *(_QWORD *)(a1 + 264) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 272) = v1;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = a1;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_DWORD *)(a1 + 312) = 0;
  *(_QWORD *)(a1 + 320) = v2;
  *(_BYTE *)(a1 + 328) = 0;
  return result;
}
