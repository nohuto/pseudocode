/*
 * XREFs of USBPORTRTPM_FindAndSetTargetState @ 0x1800447F4
 * Callers:
 *     USBPORTRTPM_RunStateMachine @ 0x180044B20 (USBPORTRTPM_RunStateMachine.c)
 * Callees:
 *     <none>
 */

char __fastcall USBPORTRTPM_FindAndSetTargetState(__int64 a1, int a2)
{
  __int64 v2; // rdi
  __int64 v4; // r14
  unsigned int v5; // r11d
  int v6; // ebp
  char v7; // bl
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // eax
  int v11; // r9d
  __int64 v12; // rcx

  LODWORD(v2) = *(_DWORD *)(a1 + 856);
  v4 = *(_QWORD *)(a1 + 936);
  v5 = v2;
  v6 = *(_DWORD *)(a1 + 944);
  v7 = 1;
  while ( 2 )
  {
    v8 = 0LL;
    v9 = *(_QWORD *)(v4 + 8LL * (unsigned int)(*(_DWORD *)(a1 + 4LL * v5 + 852) - v6));
    v10 = 1002;
    while ( 1 )
    {
      v11 = *(_DWORD *)(v9 + 8 * v8 + 24);
      if ( v11 == 1000 )
        break;
      if ( a2 == v11 )
      {
        v10 = *(_DWORD *)(v9 + 8 * v8 + 28);
        if ( v10 != 1002 )
          goto LABEL_9;
        break;
      }
      v8 = (unsigned int)(v8 + 1);
    }
    if ( v5 )
    {
      --v5;
      continue;
    }
    break;
  }
LABEL_9:
  if ( v10 == 1000 || v10 == 1002 )
    return 0;
  for ( ; (unsigned int)v2 > v5; *(_BYTE *)(a1 + 832) = (*(_BYTE *)(a1 + 832) + 1) & 0x3F )
  {
    v2 = (unsigned int)(v2 - 1);
    *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832) + 4) = *(_DWORD *)(a1 + 4 * v2 + 852);
    *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832) + 8) = v2;
    *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832)) = 1000;
  }
  *(_DWORD *)(a1 + 4LL * v5 + 852) = v10;
  v12 = *(unsigned __int8 *)(a1 + 832);
  *(_DWORD *)(a1 + 856) = v5;
  *(_DWORD *)(a1 + 12 * v12 + 4) = v10;
  *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832) + 8) = v5;
  *(_DWORD *)(a1 + 12LL * *(unsigned __int8 *)(a1 + 832)) = a2;
  *(_BYTE *)(a1 + 832) = (*(_BYTE *)(a1 + 832) + 1) & 0x3F;
  return v7;
}
