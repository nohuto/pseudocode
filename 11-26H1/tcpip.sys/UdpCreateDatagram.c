/*
 * XREFs of UdpCreateDatagram
 * Callers:
 *     UdpSegmentMessage
 * Callees:
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall UdpCreateDatagram(
        __int64 a1,
        PMDL *a2,
        unsigned int *a3,
        ULONG a4,
        __int16 a5,
        __int16 a6,
        char a7,
        char a8,
        __int16 *a9,
        __int64 a10)
{
  unsigned __int64 v10; // rsi
  PMDL v14; // r14
  __int64 v15; // rax
  ULONG v16; // ebx
  char *v17; // r12
  _MDL *Mdl; // rax
  char v20; // r9
  _MDL *v21; // rbx
  unsigned __int64 v22; // rcx
  int v23; // edx
  unsigned int v24; // eax
  PMDL v25; // r8
  MDL *v26; // rax
  ULONG v27; // eax
  __int64 v28; // rcx
  char *v29; // rax
  __int64 v30; // rdx
  __int16 v31; // r8
  __int16 v32; // si
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v34; // rcx
  int v35; // edx
  ULONG BufferSize; // [rsp+98h] [rbp+20h] BYREF

  v10 = a4;
  if ( a4 )
  {
    v15 = *a3;
    v14 = *a2;
    if ( (_DWORD)v15 )
    {
      v16 = v14->ByteCount - v15;
      if ( a4 < v16 )
      {
        v16 = a4;
      }
      v17 = (char *)v14->StartVa + v14->ByteOffset + v15;
      Mdl = IoAllocateMdl(v17, v16, 0, 0, 0LL);
      v14 = Mdl;
      if ( !Mdl )
      {
        return 3221225495LL;
      }
      IoBuildPartialMdl(*a2, Mdl, v17, v16);
      *(_DWORD *)(a1 + 92) |= 0x40u;
      if ( (unsigned int)v10 > v16 )
      {
        v14->Next = (*a2)->Next;
      }
    }
  }
  else
  {
    v14 = 0LL;
  }
  **(_QWORD **)(a1 + 8) = v14;
  NetioExtendNetBuffer(a1, (unsigned int)v10);
  v20 = a8;
  if ( a7 || a8 )
  {
    v21 = *(_MDL **)(a1 + 8);
    v22 = 0LL;
    if ( v21->Next )
    {
      do
      {
        v21 = v21->Next;
        v22 += v21->ByteCount;
      }
      while ( v22 < v10 && v21->Next );
    }
    if ( a7 && (_DWORD)v10 )
    {
      if ( (*(_DWORD *)(a1 + 92) & 0x40) == 0 || v14->Next )
      {
        v23 = v21->ByteCount - v22;
        *a2 = v21;
        v24 = v23 + v10;
      }
      else
      {
        v23 = *a3;
        v24 = v10 + *a3;
      }
      v25 = *a2;
      *a3 = v24;
      if ( v23 + (_DWORD)v10 == v25->ByteCount )
      {
        *a2 = v25->Next;
        *a3 = 0;
      }
    }
    if ( v20 )
    {
      BufferSize = 64;
      if ( !v21->Next && v22 == v10 )
      {
        v26 = NetioAllocateMdl(&BufferSize);
        v21->Next = v26;
        if ( v26 )
        {
          v26->Next = 0LL;
          NetioExtendNetBuffer(a1, BufferSize);
          v27 = BufferSize;
          *(_DWORD *)(a1 + 24) -= BufferSize;
          *(_DWORD *)(a1 + 88) += v27;
          *(_DWORD *)(a1 + 92) |= 0x80u;
        }
      }
    }
  }
  v28 = *(_QWORD *)(a1 + 8);
  if ( (*(_BYTE *)(v28 + 10) & 5) != 0 )
  {
    v29 = *(char **)(v28 + 24);
  }
  else
  {
    v29 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v28, 0, MmCached, 0LL, 0, 0x40000000u);
  }
  v30 = *(unsigned int *)(a1 + 16);
  *(_WORD *)&v29[v30] = a5;
  *(_WORD *)&v29[v30 + 2] = a6;
  if ( a9 )
  {
    v31 = *a9;
    v32 = 0;
  }
  else
  {
    v31 = 0;
    v32 = __ROR2__(v10 + 8, 8);
  }
  *(_WORD *)&v29[v30 + 6] = v31;
  *(_WORD *)&v29[v30 + 4] = v32;
  if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
  }
  if ( !IsEnabledDeviceUsageNoInline )
  {
    v34 = a10;
    v35 = *(_DWORD *)(a1 + 92) ^ ((unsigned __int8)*(_DWORD *)(a1 + 92) ^ (*(_BYTE *)(a10 + 26) >> 4)) & 3;
    *(_DWORD *)(a1 + 92) = v35;
    *(_DWORD *)(a1 + 92) = v35 ^ ((unsigned __int8)v35 ^ (*(_BYTE *)(v34 + 26) >> 4)) & 4;
  }
  return 0LL;
}
