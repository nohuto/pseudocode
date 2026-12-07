/*
 * XREFs of ?GatherKeyboardDeviceSummaryInfo@CKeyboardProcessor@@QEAAXPEAUDEVICEINFO@@PEAK@Z
 * Callers:
 *     ?ApplyRimDevBackedDeviceSummaryInformation@CBaseInput@@AEAAXW4_RIM_DEVICE_TYPE@@@Z
 * Callees:
 *     wcsncmp
 */

void __fastcall CKeyboardProcessor::GatherKeyboardDeviceSummaryInfo(
        CKeyboardProcessor *this,
        struct DEVICEINFO *a2,
        unsigned int *a3)
{
  const wchar_t *v3; // rcx
  char v6; // al
  unsigned __int16 v7; // si
  __int64 v8; // xmm0_8
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 UserSessionState; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int128 v20; // [rsp+20h] [rbp-18h]

  v3 = (const wchar_t *)*((_QWORD *)a2 + 25);
  if ( !v3 || wcsncmp(v3, L"\\??\\Root#RDP", 0xCuLL) )
  {
    v6 = *((_BYTE *)a2 + 464);
    if ( v6 == 7 || v6 == 8 || v6 == 4 && *((_BYTE *)a2 + 465) != 0xFF )
    {
      v7 = *(_WORD *)(W32GetUserSessionState(v3, a2, a3) + 13844);
      v20 = *((_OWORD *)a2 + 29);
      v8 = *((_QWORD *)a2 + 60);
      v9 = *((_DWORD *)a2 + 122);
      UserSessionState = W32GetUserSessionState(v11, v10, v12);
      *(_OWORD *)(UserSessionState + 13840) = v20;
      *(_QWORD *)(UserSessionState + 13856) = v8;
      *(_DWORD *)(UserSessionState + 13864) = v9;
      if ( v7 > *(_WORD *)(W32GetUserSessionState(v15, v14, v16) + 13844) )
      {
        *(_WORD *)(W32GetUserSessionState(v18, v17, v19) + 13844) = v7;
      }
    }
  }
  ++*a3;
}
