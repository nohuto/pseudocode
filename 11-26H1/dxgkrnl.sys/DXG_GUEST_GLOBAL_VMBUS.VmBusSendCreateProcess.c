/*
 * XREFs of ?VmBusSendCreateProcess@DXG_GUEST_GLOBAL_VMBUS@@QEAAIPEAVDXGPROCESS@@PEBU_UNICODE_STRING@@@Z
 * Callers:
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessage@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAXPEAIPEAU_MDL@@@Z
 *     __security_check_cookie
 *     memmove
 */

__int64 __fastcall DXG_GUEST_GLOBAL_VMBUS::VmBusSendCreateProcess(
        DXG_GUEST_GLOBAL_VMBUS *this,
        struct DXGPROCESS *a2,
        const struct _UNICODE_STRING *a3)
{
  struct DXGKVMB_COMMAND_BASE *v6; // rbx
  HANDLE CurrentProcessId; // rax
  size_t Length; // rdi
  char v9; // cl
  char v10; // al
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 CurrentProcess; // rax
  __int64 ProcessWow64Process; // rax
  char v15; // r8
  unsigned int v16; // ebx
  unsigned int v18[4]; // [rsp+40h] [rbp-C0h] BYREF
  struct DXGKVMB_COMMAND_BASE *v19[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v20; // [rsp+60h] [rbp-A0h]
  char v21[8]; // [rsp+170h] [rbp+70h] BYREF

  v20 = 0;
  *(_OWORD *)v19 = 0LL;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v19, this, 0x238u, 0LL, 0LL, 0LL);
  v6 = v19[0];
  if ( !v19[0] )
  {
    goto LABEL_7;
  }
  CurrentProcessId = PsGetCurrentProcessId();
  *((_BYTE *)v6 + 12) = 1;
  Length = 520LL;
  *((_DWORD *)v6 + 3) &= 0x1FFu;
  *((_QWORD *)v6 + 4) = CurrentProcessId;
  *(_QWORD *)v6 = 0LL;
  *((_DWORD *)v6 + 2) = 0;
  *((_QWORD *)v6 + 2) = 1000LL;
  *((_QWORD *)v6 + 3) = a2;
  *((_BYTE *)v6 + 562) = 0;
  *(_DWORD *)((char *)v6 + 563) = 0;
  *((_BYTE *)v6 + 567) = 0;
  if ( a3->Length <= 0x208u )
  {
    Length = a3->Length;
  }
  memmove((char *)v6 + 40, a3->Buffer, Length);
  *((_WORD *)v6 + (Length >> 1) + 20) = 0;
  v9 = *((_BYTE *)v6 + 562) ^ (*((_BYTE *)a2 + 408) ^ *((_BYTE *)v6 + 562)) & 1;
  *((_BYTE *)v6 + 562) = v9;
  v10 = v9 ^ (v9 ^ (2 * (*((_DWORD *)a2 + 102) >> 2))) & 2;
  *((_BYTE *)v6 + 562) = v10;
  v11 = *((_DWORD *)a2 + 102) >> 5;
  LOBYTE(v11) = v10 ^ (v10 ^ (8 * v11)) & 8;
  *((_BYTE *)v6 + 562) = v11;
  *((_BYTE *)v6 + 562) = v11 ^ (v11 ^ *((_DWORD *)a2 + 102) & 0xF0) & 0x10;
  CurrentProcess = PsGetCurrentProcess(v11, v12);
  ProcessWow64Process = PsGetProcessWow64Process(CurrentProcess);
  v15 = *((_BYTE *)v6 + 562) & 0xFB;
  v18[0] = 8;
  *((_BYTE *)v6 + 562) = (ProcessWow64Process != 0 ? 4 : 0) | v15;
  if ( (int)DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessage(
              (struct _KTHREAD **)this,
              (unsigned __int8 *)v19[1],
              v19[0],
              v20,
              v21,
              v18) < 0 )
  {
    goto LABEL_7;
  }
  if ( v18[0] >= 4 )
  {
    v16 = *(_DWORD *)v21;
  }
  else
  {
LABEL_7:
    v16 = 0;
  }
  DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v19);
  return v16;
}
