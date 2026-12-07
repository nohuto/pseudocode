/*
 * XREFs of StorQueryMFNDOperationInfo
 * Callers:
 *     RaidAdapterStorageInternalQueryPropertyIoctl
 * Callees:
 *     memset_0
 *     StorIsMFNDSupported
 *     StorLogMFNDQueryOperationInfo
 *     StorMapMFNDErrorToNtStatus
 *     StorSendMFNDCommand
 */

__int64 __fastcall StorQueryMFNDOperationInfo(__int64 a1, __int64 a2, _QWORD *a3)
{
  _DWORD *v4; // r15
  size_t v6; // r12
  int v7; // edi
  __int64 v8; // rcx
  ULONG v9; // r9d
  int v10; // r14d
  int v11; // ebx
  unsigned int v12; // edi
  char v13; // al
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rax
  char v18; // [rsp+28h] [rbp-51h]
  _OWORD v19[2]; // [rsp+60h] [rbp-19h] BYREF
  unsigned int v20; // [rsp+88h] [rbp+Fh]
  int v21; // [rsp+E8h] [rbp+6Fh] BYREF
  int v22; // [rsp+F0h] [rbp+77h] BYREF
  unsigned int v23; // [rsp+F8h] [rbp+7Fh] BYREF

  v4 = *(_DWORD **)(a2 + 24);
  v6 = *(unsigned int *)(*(_QWORD *)(a2 + 184) + 8LL);
  memset_0(v19, 0, 0x40uLL);
  v23 = 0;
  LOBYTE(v7) = 0;
  v22 = 0;
  *a3 = 0LL;
  LOBYTE(v10) = -1;
  if ( StorIsMFNDSupported(a1) )
  {
    if ( v4 && v6 >= 0x10 )
    {
      LODWORD(v19[0]) = 10;
      v20 = v20 & 0xFFFFFF00 | 0xD1;
      v21 = StorSendMFNDCommand(v8, 0LL, 0LL, v9, v19, v18, 0, 0, 0, &v23, &v22);
      v11 = v21;
      if ( v21 >= 0 )
      {
        memset_0(v4, 0, v6);
        v12 = v23;
        v13 = v23;
        *(_WORD *)v4 = 1;
        v14 = v13 & 1;
        v7 = (v12 >> 1) & 1;
        v4[1] = 16;
        v4[2] = v14;
        v15 = *(_QWORD *)(a1 + 6224);
        if ( v14 != *(_DWORD *)(v15 + 36) )
        {
          *(_DWORD *)(v15 + 36) = v14;
        }
        v16 = *(_QWORD *)(a1 + 6224);
        if ( v7 != *(_DWORD *)(v16 + 32) )
        {
          *(_DWORD *)(v16 + 32) = v7;
        }
        *a3 = 16LL;
      }
      LOWORD(v9) = v22;
    }
    else
    {
      v11 = -1073741789;
      v21 = -1073741789;
    }
    if ( v11 >= 0 )
    {
      goto LABEL_16;
    }
  }
  else
  {
    v21 = -1073741637;
  }
  StorMapMFNDErrorToNtStatus(v9, &v21);
  v11 = v21;
  if ( v21 >= 0 )
  {
LABEL_16:
    v10 = v4[2];
    goto LABEL_17;
  }
  LOBYTE(v7) = -1;
LABEL_17:
  StorLogMFNDQueryOperationInfo(a1, v10, v7, v9, v11);
  return (unsigned int)v11;
}
