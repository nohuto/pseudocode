/*
 * XREFs of NtfsAddFileEntryToBuffer
 * Callers:
 *     NtfsQueryFileLayoutWorker
 * Callees:
 *     NtfsAddLinkInformationToBuffer
 *     NtfsFillBasicInfo
 *     NtfsStatusTraceAndDebugInternal
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall NtfsAddFileEntryToBuffer(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  int v7; // edi
  char v8; // si
  unsigned int v9; // eax
  unsigned int v10; // r8d
  _DWORD *v11; // rax
  _DWORD *v12; // rax
  _DWORD *v13; // rax
  _DWORD *v14; // rax
  _DWORD *v15; // rax
  _DWORD *v16; // rax
  _DWORD *v17; // rax
  volatile void *v18; // rcx
  volatile void *v19; // rdx
  int v20; // eax
  int v21; // r15d
  __int64 v22; // rax
  __int64 v23; // r14
  unsigned int v24; // eax
  int v25; // eax
  int *v26; // rcx
  int v27; // eax
  int *v28; // rcx
  _QWORD *v29; // rcx
  _DWORD *v30; // rcx
  __int64 v31; // rax
  int v32; // r14d
  __int64 v33; // rax

  v7 = 0;
  v8 = *((_BYTE *)a2 + 72);
  v9 = *((_DWORD *)a2 + 11);
  if ( v9 >= 0x28 )
  {
    *((_DWORD *)a2 + 11) = v9 - 40;
    *((_DWORD *)a2 + 12) += 40;
    *((_WORD *)a2 + 16) = 257;
    v11 = (_DWORD *)*a2;
    if ( v8 )
    {
      RtlWriteULongToUser(v11, 1);
    }
    else
    {
      *v11 = 1;
    }
    v12 = (_DWORD *)*a2;
    if ( v8 )
    {
      RtlWriteULongToUser(v12 + 1, 0);
    }
    else
    {
      v12[1] = 0;
    }
    v13 = (_DWORD *)*a2;
    if ( v8 )
    {
      RtlWriteULongToUser(v13 + 2, 0);
    }
    else
    {
      v13[2] = 0;
    }
    v14 = (_DWORD *)*a2;
    if ( v8 )
    {
      RtlWriteULongToUser(v14 + 6, 0);
    }
    else
    {
      v14[6] = 0;
    }
    v15 = (_DWORD *)*a2;
    if ( v8 )
    {
      RtlWriteULongToUser(v15 + 7, 0);
    }
    else
    {
      v15[7] = 0;
    }
    v16 = (_DWORD *)*a2;
    if ( v8 )
    {
      RtlWriteULongToUser(v16 + 8, 0);
    }
    else
    {
      v16[8] = 0;
    }
    v17 = (_DWORD *)*a2;
    if ( v8 )
    {
      RtlWriteULongToUser(v17 + 9, 0);
    }
    else
    {
      v17[9] = 0;
    }
    v18 = (volatile void *)(*a2 + 16);
    v19 = (volatile void *)(a3 + 8);
    if ( v8 )
    {
      RtlCopyToUser(v18, v19, 8uLL);
    }
    else
    {
      RtlCopyVolatileMemory(v18, v19, 8uLL);
    }
    *((_BYTE *)a2 + 33) = 0;
    v20 = *(_DWORD *)(a3 + 176);
    v21 = v20 & 0x5AFFB7;
    if ( (v20 & 0x10000000) != 0 || (v20 & 0x20000000) != 0 && *(_DWORD *)(a3 + 8) != 9 )
    {
      v21 = *(_DWORD *)(a3 + 176) & 0x5AFFA7 | 0x10;
    }
    if ( !v21 )
    {
      v21 = 128;
    }
    *((_BYTE *)a2 + 33) = 1;
    v22 = *a2;
    if ( v8 )
    {
      RtlWriteULongToUser((_DWORD *)(v22 + 12), v21);
    }
    else
    {
      *(_DWORD *)(v22 + 12) = v21;
    }
    *((_BYTE *)a2 + 33) = 0;
    a2[2] = 0LL;
    *((_DWORD *)a2 + 10) = 0;
    a2[3] = *a2 + 40;
    if ( (*(_DWORD *)a2[8] & 2) == 0 || (v7 = NtfsAddLinkInformationToBuffer(a1, a2, a3), v7 >= 0) )
    {
      if ( (*(_DWORD *)a2[8] & 0x10) != 0 )
      {
        v23 = a2[3];
        v24 = *((_DWORD *)a2 + 11);
        if ( v24 < 0x40 )
        {
          v7 = -1073741789;
          if ( !NtfsStatusDebugFlags )
          {
            return (unsigned int)v7;
          }
          v10 = 1199730;
          goto LABEL_4;
        }
        *((_DWORD *)a2 + 11) = v24 - 64;
        *((_DWORD *)a2 + 12) += 64;
        *((_BYTE *)a2 + 33) = 1;
        NtfsFillBasicInfo(v23, a3, a4, a3 + 128);
        if ( v8 )
        {
          RtlWriteULongToUser((_DWORD *)(v23 + 32), v21);
        }
        else
        {
          *(_DWORD *)(v23 + 32) = v21;
        }
        v25 = *(_DWORD *)(a3 + 280);
        v26 = (int *)(v23 + 44);
        if ( v8 )
        {
          RtlWriteULongToUser(v26, v25);
        }
        else
        {
          *v26 = v25;
        }
        v27 = *(_DWORD *)(a3 + 264);
        v28 = (int *)(v23 + 40);
        if ( v8 )
        {
          RtlWriteULongToUser(v28, v27);
        }
        else
        {
          *v28 = v27;
        }
        v29 = (_QWORD *)(v23 + 48);
        if ( v8 )
        {
          RtlWriteULong64ToUser(v29, *(_QWORD *)(a3 + 288));
        }
        else
        {
          *v29 = *(_QWORD *)(a3 + 288);
        }
        v30 = (_DWORD *)(v23 + 56);
        if ( v8 )
        {
          RtlWriteULongToUser(v30, *(unsigned __int8 *)(a3 + 38));
        }
        else
        {
          *v30 = *(unsigned __int8 *)(a3 + 38);
        }
        v31 = *a2;
        v32 = v23 - *a2;
        if ( v8 )
        {
          RtlWriteULongToUser((_DWORD *)(v31 + 32), v32);
        }
        else
        {
          *(_DWORD *)(v31 + 32) = v32;
        }
        v33 = *a2;
        if ( v8 )
        {
          RtlWriteULongToUser((_DWORD *)(v33 + 36), 60);
        }
        else
        {
          *(_DWORD *)(v33 + 36) = 60;
        }
        *((_BYTE *)a2 + 33) = 0;
        a2[3] += 64LL;
      }
    }
  }
  else
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      v10 = 1199618;
LABEL_4:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, v10);
    }
  }
  return (unsigned int)v7;
}
