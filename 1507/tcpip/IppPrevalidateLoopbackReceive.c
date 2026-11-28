/*
 * XREFs of IppPrevalidateLoopbackReceive @ 0x1C0065370
 * Callers:
 *     IppLoopbackIndicatePackets @ 0x1C00650E0 (IppLoopbackIndicatePackets.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppPrevalidateLoopbackReceive(__int64 a1, _QWORD *a2, __int64 a3, unsigned __int8 *a4)
{
  unsigned int v4; // ebp
  unsigned __int8 v6; // r15
  __int64 v8; // rdi
  __int64 v9; // rbx
  struct _NET_BUFFER *v10; // r14
  int v11; // eax
  PMDL CurrentMdl; // rcx
  char *v13; // rax
  __int64 CurrentMdlOffset; // rdx
  char *v15; // r8
  __int16 v16; // cx
  int v17; // ebx
  __int64 v18; // rax
  _WORD *v19; // r12
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  ULONG v24; // r10d
  ULONG v25; // ecx
  _QWORD *v26; // rcx
  __int16 v28; // dx
  int v29; // ebx
  __int64 v30; // [rsp+30h] [rbp-58h]
  char *v31; // [rsp+38h] [rbp-50h]
  _DWORD *v32; // [rsp+90h] [rbp+8h]
  int v33; // [rsp+98h] [rbp+10h]

  v4 = 0;
  v6 = 0;
  do
  {
    v8 = *a2;
    v9 = *(_QWORD *)(*a2 + 8LL);
    v10 = *(struct _NET_BUFFER **)(v9 + 8);
    if ( !(unsigned int)KfdIsLayerEmpty((unsigned __int16)word_1C01C1620[8 * (*(_WORD *)(a1 + 28) & 1)]) )
      break;
    v11 = *(_DWORD *)(v8 + 32);
    if ( v11 != 6 && v11 != 17 )
      break;
    if ( *(_WORD *)(v8 + 60) != *(_WORD *)(a1 + 42) || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 208) + 8LL) + 416LL) )
      break;
    CurrentMdl = v10->CurrentMdl;
    v13 = (char *)((CurrentMdl->MdlFlags & 5) != 0
                 ? CurrentMdl->MappedSystemVa
                 : MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u));
    CurrentMdlOffset = v10->CurrentMdlOffset;
    v33 = *(_DWORD *)(v8 + 188);
    v15 = &v13[CurrentMdlOffset];
    v31 = &v13[CurrentMdlOffset];
    if ( *(_DWORD *)(v10->Link.Region + 40) - (int)CurrentMdlOffset < v33 + (unsigned int)*(unsigned __int16 *)(v8 + 60) )
      break;
    v16 = *(_WORD *)(a1 + 28);
    if ( v16 == 2 )
    {
      v28 = *((_WORD *)v15 + 3);
      if ( (__ROR2__(v28 & 0xFF1F, 8) & 0x1FFF) != 0 || (v28 & 0x20) != 0 )
        break;
    }
    if ( *(_DWORD *)(v8 + 248) != 1 || v6 && v6 != *(_DWORD *)(v8 + 32) )
      break;
    v6 = *(_BYTE *)(v8 + 32);
    if ( v6 != 6 )
    {
      if ( v16 == 23 && !*(_WORD *)&v15[*(unsigned __int16 *)(a1 + 42) + 6] )
        break;
LABEL_14:
      *(_DWORD *)(v9 + 136) &= ~0x80000000;
      goto LABEL_15;
    }
    if ( (v15[*(unsigned __int16 *)(a1 + 42) + 13] & 8) == 0 )
      goto LABEL_14;
    *(_DWORD *)(v9 + 136) |= 0x80000000;
LABEL_15:
    *(_QWORD *)(v9 + 112) = 0LL;
    v17 = 0;
    *(_BYTE *)(v8 + 16) |= 9u;
    v18 = *(_QWORD *)(v8 + 216);
    *(_BYTE *)(v8 + 17) = 0;
    v19 = **(_WORD ***)(v18 + 16);
    v32 = *(_DWORD **)(*(_QWORD *)(v8 + 208) + 8LL);
    v30 = *(_QWORD *)(*(_QWORD *)v32 + 120LL);
    v20 = (*(__int64 (__fastcall **)(_WORD *))(v30 + 168))(v19);
    if ( v20 != 14 )
    {
      if ( *(_WORD *)(v30 + 28) == 23 )
      {
        if ( *v19 || v19[1] || v19[2] || v19[3] || v19[4] || v19[5] || v19[6] || v19[7] != 256 )
        {
LABEL_45:
          if ( v20 <= 1 )
          {
            v29 = v32[2];
          }
          else if ( v20 >= 14 )
          {
            v29 = **(_DWORD **)v32;
          }
          else
          {
            v29 = v32[v20 + 190] & 0xFFFFFFF;
          }
          v17 = v29 & 0xFFFFFFF;
        }
      }
      else if ( *(_BYTE *)v19 != 127 )
      {
        goto LABEL_45;
      }
    }
    v21 = *(_QWORD *)(v8 + 216);
    *(_DWORD *)(v8 + 20) = v17;
    v22 = **(_QWORD **)(v21 + 16);
    v23 = *(_QWORD *)(v8 + 208);
    *(_QWORD *)(v8 + 32) = v23;
    *(_QWORD *)(v8 + 24) = v22;
    *(_DWORD *)(v8 + 40) = *(_DWORD *)(v23 + 156);
    *(_DWORD *)(v8 + 44) = v6;
    v24 = v33 + *(unsigned __int16 *)(a1 + 42);
    *(_DWORD *)(v8 + 48) = v24;
    *(_QWORD *)(v8 + 56) = *(_QWORD *)(v21 + 8);
    *(_DWORD *)(v8 + 64) = *(_DWORD *)(*(_QWORD *)(v21 + 8) + 8LL);
    *(_QWORD *)(v8 + 72) = &v31[*(unsigned __int16 *)(a1 + 42)];
    *(_QWORD *)(v8 + 80) = 0LL;
    if ( v24 )
    {
      v25 = v24 + v10->CurrentMdlOffset;
      if ( v25 < *(_DWORD *)(v10->Link.Region + 40) )
      {
        v10->DataOffset += v24;
        v10->DataLength -= v24;
        v10->CurrentMdlOffset = v25;
      }
      else
      {
        NdisAdvanceNetBufferDataStart(v10, v24, 0, 0LL);
      }
    }
    v26 = (_QWORD *)*a2;
    if ( *a2 )
    {
      *a2 = *v26;
      *v26 = 0LL;
      if ( (_QWORD *)a2[1] == v26 )
        a2[1] = a2;
    }
    ++v4;
    **(_QWORD **)(a3 + 8) = v8;
    *(_QWORD *)(a3 + 8) = v8;
  }
  while ( *a2 );
  if ( v4 )
    *a4 = v6;
  return v4;
}
