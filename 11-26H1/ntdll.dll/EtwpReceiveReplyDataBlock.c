/*
 * XREFs of EtwpReceiveReplyDataBlock
 * Callers:
 *     EtwSendNotification
 * Callees:
 *     NtTraceControl
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlNtStatusToDosError
 */

__int64 __fastcall EtwpReceiveReplyDataBlock(
        unsigned int a1,
        int a2,
        char a3,
        unsigned int a4,
        char *OutputBuffer,
        ULONG OutputBufferLength,
        _DWORD *a7,
        _DWORD *a8,
        int a9)
{
  char *v9; // rdi
  unsigned __int32 v10; // ebx
  _DWORD *v11; // rsi
  char *Heap_0; // r14
  char *v13; // r15
  unsigned int v14; // eax
  int v15; // r13d
  __int64 v16; // r12
  NTSTATUS v17; // r8d
  ULONG v18; // ecx
  ULONG v20; // eax
  int v21; // edx
  __int64 i; // rdx
  _DWORD *v23; // rax
  ULONG ReturnLength; // [rsp+30h] [rbp-38h] BYREF
  ULONG v25; // [rsp+34h] [rbp-34h] BYREF
  __int64 InputBuffer; // [rsp+38h] [rbp-30h] BYREF
  char *v27; // [rsp+40h] [rbp-28h]
  _DWORD *v28; // [rsp+48h] [rbp-20h]
  __int64 v29; // [rsp+50h] [rbp-18h]
  __int16 v30; // [rsp+B0h] [rbp+48h] BYREF
  int v31; // [rsp+B8h] [rbp+50h]
  char v32; // [rsp+C0h] [rbp+58h]
  unsigned int v33; // [rsp+C8h] [rbp+60h]

  v33 = a4;
  v32 = a3;
  v31 = a2;
  v9 = OutputBuffer;
  ReturnLength = 0;
  v10 = 8;
  v25 = 0;
  v30 = 0;
  InputBuffer = a1;
  if ( a9 == 4 || a9 == 11 )
  {
    Heap_0 = (char *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, OutputBufferLength);
    if ( !Heap_0 )
    {
      return v10;
    }
    v11 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 8LL * v33);
    if ( !v11 )
    {
      goto LABEL_46;
    }
    a2 = v31;
    v13 = v9 + 72;
    a4 = v33;
    v27 = v9;
  }
  else
  {
    v11 = 0LL;
    v27 = 0LL;
    Heap_0 = 0LL;
    v13 = 0LL;
  }
  v14 = 0;
  LOBYTE(a9) = 0;
  v15 = 0;
  v28 = 0LL;
  v10 = 0;
  v16 = 0LL;
  while ( 1 )
  {
    LODWORD(OutputBuffer) = v14;
    if ( v14 >= a4 )
    {
      break;
    }
    HIDWORD(InputBuffer) = a2;
    v17 = NtTraceControl(EtwReceiveReplyDataBlock, &InputBuffer, 8u, v9, OutputBufferLength, &ReturnLength);
    v29 = 0LL;
    if ( !v31 )
    {
      v10 = 1460;
      goto LABEL_13;
    }
    v18 = (ReturnLength + 7) & 0xFFFFFFF8;
    ReturnLength = v18;
    if ( !v17 )
    {
      v10 = 0;
LABEL_9:
      if ( !v32 )
      {
        if ( v27 )
        {
          if ( *((_DWORD *)v9 + 1) >= 0xF8u )
          {
            v21 = v16;
            if ( *((_DWORD *)v9 + 19) == 1 )
            {
              v11[2 * v16] = *((_DWORD *)v9 + 8);
              LOWORD(v11[2 * v16 + 1]) = *((_WORD *)v9 + 40);
              HIWORD(v11[2 * v16 + 1]) = *((_WORD *)v9 + 118);
              v18 = ReturnLength;
            }
            v16 = (unsigned int)(v16 + 1);
            if ( v21 )
            {
              if ( *((_DWORD *)v9 + 19) != 1 )
              {
                for ( i = 0LL; i != 4; ++i )
                {
                  *(_DWORD *)&v13[4 * i + 104] += *(_DWORD *)&v9[4 * i + 176];
                }
              }
            }
            else
            {
              v9 = Heap_0;
            }
          }
        }
        else
        {
          v23 = v9 + 8;
          *((_DWORD *)v9 + 2) = v18;
          v18 = ReturnLength;
          v9 += ReturnLength;
          v28 = v23;
          OutputBufferLength -= ReturnLength;
        }
      }
      v15 += v18;
      goto LABEL_11;
    }
    v20 = RtlNtStatusToDosError(v17);
    v10 = v20;
    if ( !v20 )
    {
      v18 = ReturnLength;
      goto LABEL_9;
    }
    if ( v20 != 122 )
    {
      break;
    }
    v15 += ReturnLength;
    LOBYTE(a9) = 1;
LABEL_11:
    a2 = v31 - v29;
    a4 = v33;
    v14 = (_DWORD)OutputBuffer + 1;
    v31 -= v29;
  }
  if ( (_DWORD)v16 )
  {
    if ( *((_DWORD *)v13 + 1) == 1 )
    {
      v10 = NtTraceControl(EtwGetPrivateSessionTraceHandle, v11, 8 * v16, &v30, 2u, &v25);
      if ( !v10 && v25 == 2 )
      {
        *((_WORD *)v13 + 4) = v30;
      }
    }
  }
  *a7 = (_DWORD)OutputBuffer;
  *a8 = v15;
  if ( v28 )
  {
    *v28 = 0;
  }
  if ( !v10 && (_BYTE)a9 )
  {
    v10 = 122;
  }
LABEL_13:
  if ( Heap_0 )
  {
LABEL_46:
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
  }
  if ( v11 )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v11);
  }
  return v10;
}
