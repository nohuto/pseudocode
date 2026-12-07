/*
 * XREFs of IppReceiveHeadersHelper
 * Callers:
 *     IppReceiveHeaderBatch
 * Callees:
 *     _guard_dispatch_icall
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 *     IppFillDiscardReason
 *     IppInspectLocalPacketsIn
 */

__int64 *__fastcall IppReceiveHeadersHelper(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  const NET_BUFFER_LIST *v6; // rbp
  ULONG v8; // esi
  _NET_BUFFER *FirstNetBuffer; // rbx
  MDL *CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char *v13; // r15
  _DWORD *v14; // r12
  _WORD *v15; // rsi
  ULONG v16; // r14d
  bool v17; // zf
  __int16 v18; // cx
  ULONG v19; // ecx
  int v20; // ebx
  __int64 v21; // r13
  int v22; // eax
  __int64 v23; // rcx
  bool v24; // al
  _DWORD *v25; // rbx
  __int64 v26; // rax
  int v27; // ecx
  int v28; // ecx
  int IsEnabledDeviceUsageNoInline; // eax
  char v30; // cl
  unsigned int *v31; // r9
  int v32; // r8d
  __int64 v33; // rax
  int v34; // eax
  PVOID Scratch; // rcx
  int v36; // eax
  unsigned __int64 v38; // rcx
  __int64 *result; // rax
  int v40; // [rsp+38h] [rbp-50h]

  v6 = *(const NET_BUFFER_LIST **)(a1 + 8);
  v8 = *(unsigned __int16 *)(a2 + 40);
  FirstNetBuffer = v6->FirstNetBuffer;
  CurrentMdl = FirstNetBuffer->CurrentMdl;
  if ( (CurrentMdl->MdlFlags & 5) != 0 )
  {
    MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
  }
  else
  {
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
  }
  v13 = &MappedSystemVa[FirstNetBuffer->CurrentMdlOffset];
  v14 = *(_DWORD **)(*(_QWORD *)(a1 + 224) + 8LL);
  if ( (int *)a2 == &Ipv4Global )
  {
    v15 = v13 + 12;
    v16 = (unsigned __int8)(4 * (*v13 & 0xF));
    *(_DWORD *)(a1 + 44) = (unsigned __int8)v13[9];
    v17 = *(_BYTE *)(a1 + 312) == 0;
    *(_WORD *)(a1 + 290) = 9;
    if ( v17 )
    {
      v18 = *((_WORD *)v13 + 3);
      if ( 8 * __ROR2__(v18 & 0xFF1F, 8) || (v18 & 0x20) != 0 )
      {
        *(_DWORD *)(a1 + 44) = 44;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 44) = 43;
    }
  }
  else
  {
    v16 = v8;
    *(_DWORD *)(a1 + 44) = (unsigned __int8)v13[6];
    v15 = v13 + 8;
    *(_WORD *)(a1 + 290) = 6;
  }
  if ( v16 )
  {
    v19 = v16 + FirstNetBuffer->CurrentMdlOffset;
    if ( v19 >= *(_DWORD *)(FirstNetBuffer->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(FirstNetBuffer, v16, 0, 0LL);
    }
    else
    {
      FirstNetBuffer->DataOffset += v16;
      FirstNetBuffer->DataLength -= v16;
      FirstNetBuffer->CurrentMdlOffset = v19;
    }
  }
  v20 = 0;
  *(_BYTE *)(a1 + 16) ^= (*(_BYTE *)(a1 + 16) ^ (*(_BYTE *)(a1 + 184) >> 4)) & 1;
  v21 = *(_QWORD *)(*(_QWORD *)v14 + 40LL);
  v22 = (*(__int64 (__fastcall **)(_WORD *))(v21 + 168))(v15);
  v23 = v22;
  if ( v22 != 14 )
  {
    if ( *(_WORD *)(v21 + 28) == 23 )
    {
      v24 = !*v15 && !v15[1] && !v15[2] && !v15[3] && !v15[4] && !v15[5] && !v15[6] && v15[7] == 256;
    }
    else
    {
      v24 = *(_BYTE *)v15 == 127;
    }
    if ( !v24 )
    {
      if ( (int)v23 > 1 )
      {
        if ( (int)v23 < 14 )
        {
          v25 = &v14[v23 + 192];
        }
        else
        {
          v25 = *(_DWORD **)v14;
        }
      }
      else
      {
        v25 = v14 + 2;
      }
      v20 = *v25 & 0xFFFFFFF;
    }
  }
  *(_QWORD *)(a1 + 24) = v15;
  *(_DWORD *)(a1 + 20) = v20;
  v26 = *(_QWORD *)(a1 + 216);
  *(_QWORD *)(a1 + 32) = v26;
  if ( *(_DWORD *)(v26 + 24) == 1 )
  {
    v27 = *(_DWORD *)(v26 + 188);
  }
  else
  {
    v27 = 0;
  }
  *(_DWORD *)(a1 + 40) = v27;
  *(_DWORD *)(a1 + 48) = v16;
  *(_QWORD *)(a1 + 56) = v14;
  if ( (*(_BYTE *)(a1 + 184) & 0x10) != 0 )
  {
    v28 = 0;
  }
  else
  {
    v28 = *(_DWORD *)(*(_QWORD *)(a1 + 224) + 24LL);
  }
  *(_DWORD *)(a1 + 64) = v28;
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    *(_QWORD *)(a1 + 72) = v13;
  }
  v30 = *(_BYTE *)(a1 + 16) & 1;
  v31 = *(unsigned int **)(a1 + 24);
  v32 = *(_DWORD *)(a1 + 64);
  v40 = *(_DWORD *)(a1 + 48);
  v33 = *(_QWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 80) = 0LL;
  v34 = IppInspectLocalPacketsIn(
          *(_DWORD *)(a2 + 24),
          *(_QWORD *)(a1 + 56),
          v32,
          v31,
          v33,
          v30,
          (*(_BYTE *)(a1 + 184) & 8) != 0,
          v40,
          a1,
          v6);
  Scratch = v6->Scratch;
  if ( v34 < 1 )
  {
    if ( Scratch == (PVOID)255 )
    {
      IppFillDiscardReason(a1, v6->Status);
      a5 = a4;
      v6->Status = -1073741250;
      v6->Scratch = 0LL;
    }
    else
    {
      a5 = a3;
      v6->Status = 261;
    }
  }
  else
  {
    if ( Scratch == (PVOID)255 )
    {
      v6->Scratch = 0LL;
    }
    if ( v34 == 1 )
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
      v36 = 9;
LABEL_54:
      *(_DWORD *)(a1 + 304) = v36;
      v38 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
      ++*(_DWORD *)(v38 + *(_QWORD *)(a2 + 20264) + 212);
      a5 = a6;
      goto LABEL_58;
    }
    if ( v34 != 2 )
    {
      v36 = 257;
      goto LABEL_54;
    }
    *(_DWORD *)(a1 + 304) = 11;
  }
LABEL_58:
  result = *(__int64 **)(a5 + 8);
  *result = a1;
  *(_QWORD *)(a5 + 8) = a1;
  return result;
}
