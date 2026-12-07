/*
 * XREFs of NtUserGetInteractiveCtrlSupportedWaveforms
 * Callers:
 *     <none>
 * Callees:
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     ?GetDeviceSupportedWaveforms@InteractiveControlManager@@QEAAJKPEAPEAU_WAVEFORM_INFO@@PEAJ@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     memmove
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetInteractiveCtrlSupportedWaveforms(unsigned __int16 a1, volatile void *a2, unsigned int *a3)
{
  int v5; // edi
  int v6; // ecx
  __int64 v7; // rdx
  __int64 v8; // rcx
  int ULongFromUser; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  SIZE_T v13; // r14
  __int64 v14; // rcx
  __int64 CurrentProcessWow64Process; // rax
  InteractiveControlManager *v16; // rax
  int v17; // esi
  __int64 v20; // [rsp+80h] [rbp+18h] BYREF
  void *Src; // [rsp+88h] [rbp+20h] BYREF

  EnterLeaveCritShared::EnterLeaveCritShared(&v20, 1LL);
  v5 = 0;
  LODWORD(v20) = 0;
  Src = 0LL;
  if ( !a3 )
  {
    v6 = 87;
LABEL_3:
    UserSetLastError(v6);
    goto LABEL_21;
  }
  if ( ((unsigned __int8)a3 & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  ULongFromUser = RtlReadULongFromUser(a3);
  v13 = ULongFromUser;
  v14 = (__int64)a2;
  if ( a2 && ULongFromUser > 0 )
  {
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(a2);
    ProbeForWrite(a2, v13, CurrentProcessWow64Process != 0 ? 1 : 4);
  }
  v16 = InteractiveControlManager::Instance(v14, v10, v11, v12);
  if ( (int)InteractiveControlManager::GetDeviceSupportedWaveforms(v16, a1, (struct _WAVEFORM_INFO **)&Src, (int *)&v20) >= 0 )
  {
    if ( (unsigned __int64)(int)v20 >= 0xFFFFFFF )
    {
      v6 = 534;
      goto LABEL_3;
    }
    v17 = 8 * v20;
    if ( (int)v13 > 0 && (int)v13 < v17 )
    {
      v6 = 122;
      goto LABEL_3;
    }
    if ( a2 && Src && (int)v13 >= v17 )
    {
      RtlWriteULongToUser(a3, v17);
      memmove((void *)a2, Src, v17);
    }
    else
    {
      RtlWriteULongToUser(a3, v17);
    }
    v5 = 1;
  }
LABEL_21:
  UserSessionSwitchLeaveCrit(v8, v7);
  return v5;
}
