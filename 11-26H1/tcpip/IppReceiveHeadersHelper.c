/*
 * XREFs of IppReceiveHeadersHelper @ 0x1400DCA70
 * Callers:
 *     IppReceiveHeaderBatch @ 0x14006E660 (IppReceiveHeaderBatch.c)
 * Callees:
 *     IppInspectLocalPacketsIn @ 0x1400779B0 (IppInspectLocalPacketsIn.c)
 *     IppFillDiscardReason @ 0x140102B00 (IppFillDiscardReason.c)
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline @ 0x14015C83C (Feature_5988_5730__private_IsEnabledDeviceUsageNoInline.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 *__fastcall IppReceiveHeadersHelper(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rbp
  ULONG v8; // esi
  struct _NET_BUFFER *v10; // rbx
  PMDL CurrentMdl; // rcx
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
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rcx
  bool v26; // al
  _DWORD *v27; // rbx
  __int64 v28; // rax
  int v29; // ecx
  __int64 v30; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  char v32; // cl
  __int64 v33; // r9
  int v34; // r8d
  __int64 v35; // rax
  int v36; // eax
  __int64 v37; // rcx
  int v38; // eax
  unsigned __int64 v40; // rcx
  __int64 *result; // rax
  ULONG v42; // [rsp+38h] [rbp-50h]

  v6 = *(_QWORD *)(a1 + 8);
  v8 = *(unsigned __int16 *)(a2 + 40);
  v10 = *(struct _NET_BUFFER **)(v6 + 8);
  CurrentMdl = v10->CurrentMdl;
  if ( (CurrentMdl->MdlFlags & 5) != 0 )
    MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
  else
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
  v13 = &MappedSystemVa[v10->CurrentMdlOffset];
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
        *(_DWORD *)(a1 + 44) = 44;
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
    v19 = v16 + v10->CurrentMdlOffset;
    if ( v19 >= *(_DWORD *)(v10->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v10, v16, 0, 0LL);
    }
    else
    {
      v10->DataOffset += v16;
      v10->DataLength -= v16;
      v10->CurrentMdlOffset = v19;
    }
  }
  v20 = 0;
  *(_BYTE *)(a1 + 16) ^= (*(_BYTE *)(a1 + 16) ^ (*(_BYTE *)(a1 + 184) >> 4)) & 1;
  v21 = *(_QWORD *)(*(_QWORD *)v14 + 40LL);
  v22 = (*(__int64 (__fastcall **)(_WORD *))(v21 + 168))(v15);
  v25 = v22;
  if ( v22 != 14 )
  {
    if ( *(_WORD *)(v21 + 28) == 23 )
      v26 = !*v15 && !v15[1] && !v15[2] && !v15[3] && !v15[4] && !v15[5] && !v15[6] && v15[7] == 256;
    else
      v26 = *(_BYTE *)v15 == 127;
    if ( !v26 )
    {
      if ( (int)v25 > 1 )
      {
        if ( (int)v25 < 14 )
          v27 = &v14[v25 + 192];
        else
          v27 = *(_DWORD **)v14;
      }
      else
      {
        v27 = v14 + 2;
      }
      v20 = *v27 & 0xFFFFFFF;
    }
  }
  *(_QWORD *)(a1 + 24) = v15;
  *(_DWORD *)(a1 + 20) = v20;
  v28 = *(_QWORD *)(a1 + 216);
  *(_QWORD *)(a1 + 32) = v28;
  if ( *(_DWORD *)(v28 + 24) == 1 )
    v29 = *(_DWORD *)(v28 + 188);
  else
    v29 = 0;
  *(_DWORD *)(a1 + 40) = v29;
  *(_DWORD *)(a1 + 48) = v16;
  *(_QWORD *)(a1 + 56) = v14;
  if ( (*(_BYTE *)(a1 + 184) & 0x10) != 0 )
    v30 = 0LL;
  else
    v30 = *(unsigned int *)(*(_QWORD *)(a1 + 224) + 24LL);
  *(_DWORD *)(a1 + 64) = v30;
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline(v30, v23, v24);
  if ( IsEnabledDeviceUsageNoInline )
    *(_QWORD *)(a1 + 72) = v13;
  v32 = *(_BYTE *)(a1 + 16) & 1;
  v33 = *(_QWORD *)(a1 + 24);
  v34 = *(_DWORD *)(a1 + 64);
  v42 = *(_DWORD *)(a1 + 48);
  v35 = *(_QWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 80) = 0LL;
  v36 = IppInspectLocalPacketsIn(
          *(_DWORD *)(a2 + 24),
          *(_QWORD *)(a1 + 56),
          v34,
          v33,
          v35,
          v32,
          (*(_BYTE *)(a1 + 184) & 8) != 0,
          v42,
          a1,
          v6);
  v37 = *(_QWORD *)(v6 + 112);
  if ( v36 < 1 )
  {
    if ( v37 == 255 )
    {
      IppFillDiscardReason(a1, *(unsigned int *)(v6 + 140));
      a5 = a4;
      *(_DWORD *)(v6 + 140) = -1073741250;
      *(_QWORD *)(v6 + 112) = 0LL;
    }
    else
    {
      a5 = a3;
      *(_DWORD *)(v6 + 140) = 261;
    }
  }
  else
  {
    if ( v37 == 255 )
      *(_QWORD *)(v6 + 112) = 0LL;
    if ( v36 == 1 )
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 140LL) = -1073741285;
      v38 = 9;
LABEL_54:
      *(_DWORD *)(a1 + 304) = v38;
      v40 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
      ++*(_DWORD *)(v40 + *(_QWORD *)(a2 + 20264) + 212);
      a5 = a6;
      goto LABEL_58;
    }
    if ( v36 != 2 )
    {
      v38 = 257;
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
