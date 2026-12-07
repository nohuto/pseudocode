/*
 * XREFs of NtfsUpdateScbFromFileObject
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsCommonFlushBuffers
 *     NtfsOffloadWrite
 *     NtfsPostWriteProcessing
 *     NtfsSetAllocationInfo
 *     NtfsSetBasicInfo
 *     NtfsSetEncryption
 *     NtfsSetEndOfFileInfo
 *     NtfsSetValidDataLengthInfo
 *     NtfsUpdateAllInformation
 *     NtfsZeroDaxRange
 * Callees:
 *     ClearFlagInterlocked
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsUpdateScbFromFileObject(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // r9
  unsigned int v6; // r13d
  __int64 v7; // rbp
  unsigned int *v8; // r11
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned int v11; // eax
  __int16 v12; // dx
  __int64 v13; // r8
  __int64 result; // rax
  __int64 v15; // rcx
  char v16; // r10
  char v17; // r15
  unsigned int v18; // esi
  unsigned int v19; // eax
  char v20; // r12
  int v21; // edx
  __int16 v22; // r14
  __int16 v23; // r11
  __int64 v24; // rcx
  unsigned int *v25; // rcx
  __int16 v26; // cx
  int v27; // eax
  char v28; // [rsp+60h] [rbp+8h]
  char v29; // [rsp+70h] [rbp+18h]

  v3 = *(_QWORD *)(a2 + 184);
  v6 = 0;
  v7 = 0LL;
  v8 = (unsigned int *)(a2 + 200);
  if ( (*(_DWORD *)(a2 + 200) & 0x10) != 0 )
  {
    v9 = *(_QWORD *)(a2 + 32);
    if ( *(_QWORD *)(v3 + 168) != v9 )
    {
      *(_QWORD *)(v3 + 168) = v9;
      *(_DWORD *)(v3 + 184) |= 8u;
    }
    v10 = *(_QWORD *)(a2 + 472);
    if ( *(_QWORD *)(v3 + 160) != v10 )
    {
      *(_QWORD *)(v3 + 160) = v10;
      *(_DWORD *)(v3 + 184) |= 0x40000000u;
    }
    if ( (*(_DWORD *)(a1 + 80) & 0x2000) != 0 )
    {
      v6 = 4;
    }
  }
  else if ( (*(_DWORD *)(a1 + 80) & 0x2000) != 0 )
  {
    *(_DWORD *)(a2 + 512) |= 0x800u;
    v6 = 4;
  }
  v11 = *(_DWORD *)(a1 + 80) & 0xFFFFDFFF;
  *(_DWORD *)(a1 + 80) = v11;
  if ( !a3 || (v11 & 0x4000) != 0 )
  {
    v12 = *(_WORD *)(*(_QWORD *)(v3 + 104) + 4LL);
    if ( (v12 & 7) != 0 )
    {
      if ( (v12 & 2) != 0 && *(_QWORD *)(v3 + 136) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
      {
        *(_QWORD *)(v3 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      if ( (v12 & 4) != 0 && *(_QWORD *)(v3 + 144) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
      {
        *(_QWORD *)(v3 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
      if ( (v12 & 1) != 0
        && ((dword_140099CC4 & 1) == 0 || (v12 & 6) != 0 || (*(_DWORD *)(v3 + 4) & 0x10) != 0)
        && *(_QWORD *)(v3 + 192) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
      {
        *(_QWORD *)(v3 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      }
    }
    v13 = *(_QWORD *)(v3 + 104);
    result = *(unsigned __int16 *)(v13 + 4);
    if ( (result & 7) != 0 )
    {
      _InterlockedAnd16((volatile signed __int16 *)(v13 + 4), 0xFFF8u);
    }
  }
  else
  {
    v15 = *(_QWORD *)(a1 + 32);
    v16 = 1;
    v28 = 0;
    v17 = 0;
    v29 = 1;
    v18 = 0;
    if ( v15 )
    {
      v25 = (unsigned int *)(v15 + 4);
      v18 = *v25;
      ClearFlagInterlocked(v25, 40894464);
    }
    v19 = *(_DWORD *)(a1 + 80);
    if ( (v19 & 0x1000) != 0 )
    {
      v17 = v16;
      v28 = v16;
      v20 = v16;
    }
    else
    {
      v20 = v16 & (v19 >> 19);
      if ( (v18 & 0x200000) != 0 )
      {
        v17 = v16;
        if ( (v18 & 0x400000) == 0 )
        {
          v29 = 0;
        }
      }
    }
    v21 = v18 & 0x100000;
    v22 = *(_WORD *)(*(_QWORD *)(v3 + 104) + 4LL);
    if ( (v18 & 0x100000) != 0 && (v22 & 6) != 6
      || (*(_WORD *)(*(_QWORD *)(v3 + 104) + 4LL) & 1) == 0 && (v18 & 0x2000000) != 0 )
    {
      v7 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      v26 = *(_WORD *)(*(_QWORD *)(v3 + 104) + 4LL);
      if ( (v26 & 7) != 0 )
      {
        if ( (v26 & 2) != 0 && *(_QWORD *)(v3 + 136) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
        {
          *(_QWORD *)(v3 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        }
        if ( (v26 & 4) != 0 && *(_QWORD *)(v3 + 144) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
        {
          *(_QWORD *)(v3 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        }
        if ( ((unsigned __int8)v26 & (unsigned __int8)v16) != 0
          && (((unsigned __int8)dword_140099CC4 & (unsigned __int8)v16) == 0
           || (v26 & 6) != 0
           || (*(_DWORD *)(v3 + 4) & 0x10) != 0)
          && *(_QWORD *)(v3 + 192) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
        {
          *(_QWORD *)(v3 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        }
      }
    }
    else
    {
      v23 = *(_WORD *)(*(_QWORD *)(v3 + 104) + 4LL);
      if ( (v23 & 7) != 0 )
      {
        if ( (v23 & 2) != 0 && *(_QWORD *)(v3 + 136) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
        {
          *(_QWORD *)(v3 + 136) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        }
        if ( (v23 & 4) != 0 && *(_QWORD *)(v3 + 144) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
        {
          *(_QWORD *)(v3 + 144) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        }
        if ( ((unsigned __int8)v23 & (unsigned __int8)v16) != 0
          && (((unsigned __int8)dword_140099CC4 & (unsigned __int8)v16) == 0
           || (v23 & 6) != 0
           || (*(_DWORD *)(v3 + 4) & 0x10) != 0)
          && *(_QWORD *)(v3 + 192) != *(_QWORD *)&SharedUserData.SystemTime.LowPart )
        {
          *(_QWORD *)(v3 + 192) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
        }
        v21 = v18 & 0x100000;
      }
      v8 = (unsigned int *)(a2 + 200);
    }
    v24 = *(_QWORD *)(v3 + 104);
    if ( (*(_WORD *)(v24 + 4) & 7) != 0 )
    {
      _InterlockedAnd16((volatile signed __int16 *)(v24 + 4), 0xFFF8u);
    }
    if ( v17 )
    {
      if ( v29 )
      {
        v27 = *(_DWORD *)(v3 + 176);
        if ( (v27 & 0x20) == 0 )
        {
          *(_DWORD *)(v3 + 184) |= 4u;
          *(_DWORD *)(v3 + 176) = v27 | 0x20;
          *(_DWORD *)(v3 + 4) |= 0x10u;
        }
      }
      if ( (v18 & 0x20) == 0 )
      {
        if ( v21 && (v22 & 4) == 0 )
        {
          *(_QWORD *)(v3 + 144) = v7;
        }
        *(_DWORD *)(v3 + 184) |= 0x80000000;
        *(_DWORD *)(v3 + 4) |= 0x10u;
      }
      if ( v28 )
      {
        if ( (*v8 & 0x10) == 0 && *(_DWORD *)(a2 + 256) == 128 )
        {
          *(_DWORD *)(a2 + 512) |= 0x1000u;
        }
        if ( (v18 & 0x10) == 0 )
        {
          if ( v21 && (v22 & 2) == 0 )
          {
            *(_QWORD *)(v3 + 136) = v7;
          }
          *(_DWORD *)(v3 + 184) |= 0x10u;
          *(_DWORD *)(v3 + 4) |= 0x10u;
        }
      }
    }
    if ( v20 && (v18 & 0x40) == 0 && ((unsigned __int8)dword_140099CC4 & (unsigned __int8)v16) == 0 )
    {
      if ( (v22 & 1) == 0 && (v18 & 0x2000000) != 0 )
      {
        *(_QWORD *)(v3 + 192) = v7;
      }
      *(_DWORD *)(v3 + 184) |= 0x20000000u;
    }
    result = *(_DWORD *)(a1 + 80) & 0xFFF7EFFF;
    *(_DWORD *)(a1 + 80) = result;
  }
  if ( v6 )
  {
    return SetFlagInterlocked(v8, v6);
  }
  return result;
}
