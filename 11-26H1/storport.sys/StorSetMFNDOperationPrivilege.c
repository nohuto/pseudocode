/*
 * XREFs of StorSetMFNDOperationPrivilege
 * Callers:
 *     StorMFNDAttemptSwitchToAdminPrivilege
 *     StorMFNDAttemptSwitchToUserPrivilege
 * Callees:
 *     memset_0
 *     StorLogMFNDSetOperationInfo
 *     StorSendMFNDCommand
 */

__int64 __fastcall StorSetMFNDOperationPrivilege(__int64 a1, char a2)
{
  __int64 v4; // rax
  int v6; // esi
  __int64 v7; // rcx
  char v8; // [rsp+28h] [rbp-80h]
  _OWORD v9[2]; // [rsp+60h] [rbp-48h] BYREF
  unsigned int v10; // [rsp+88h] [rbp-20h]
  unsigned int v11; // [rsp+8Ch] [rbp-1Ch]
  int v12; // [rsp+B0h] [rbp+8h] BYREF

  memset_0(v9, 0, 0x40uLL);
  v4 = *(_QWORD *)(a1 + 6224);
  v12 = 0;
  if ( _interlockedbittestandset((volatile signed __int32 *)(v4 + 8), 0) == 1 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 6224) + 8LL) |= 8u;
    return 3221226614LL;
  }
  else
  {
    LODWORD(v9[0]) = 9;
    v10 = v10 & 0xFFFFFF00 | 0xD1;
    v11 = v11 & 0xFFFFFFE1 | (16 * (a2 & 1)) | 1;
    BYTE1(v11) = 0;
    v6 = StorSendMFNDCommand(a1, 0LL, 0LL, 0, v9, v8, 0, 0, 0, 0LL, &v12);
    if ( v6 < 0 )
    {
      StorLogMFNDSetOperationInfo(a1, 0, a2, 1, v12, v6);
    }
    else
    {
      v7 = *(_QWORD *)(a1 + 6224);
      if ( a2 )
      {
        if ( *(_DWORD *)(v7 + 32) != 1 )
        {
          *(_DWORD *)(v7 + 32) = 1;
        }
      }
      else if ( *(_DWORD *)(v7 + 32) )
      {
        *(_DWORD *)(v7 + 32) = 0;
      }
    }
    *(_DWORD *)(*(_QWORD *)(a1 + 6224) + 8LL) &= ~1u;
    return (unsigned int)v6;
  }
}
