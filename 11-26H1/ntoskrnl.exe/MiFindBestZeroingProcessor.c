/*
 * XREFs of MiFindBestZeroingProcessor
 * Callers:
 *     MiAddZeroingThread
 *     MiFindOptimalEngineToAddThread
 *     MiSelectBestZeroingProcessor
 *     MiSuitableZeroingProcessorAvailable
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     MiEngineAffinity
 *     MiGetNextAffinityWalker
 *     MiInitializeEngineWorkAffinity
 */

__int64 __fastcall MiFindBestZeroingProcessor(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v7; // rdi
  __int64 result; // rax
  int v9; // r8d
  unsigned int v10; // r12d
  int v11; // r14d
  __int64 v12; // rcx
  __int64 v13; // rbx
  __int64 v14; // rbx
  unsigned int v15; // r15d
  int v16; // r13d
  __int64 v17; // r12
  int v18; // r13d
  unsigned __int64 v19; // rbx
  unsigned __int64 v20; // rbx
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  int v23; // eax
  unsigned int v24; // ecx
  unsigned int v25; // edx
  bool v26; // cc
  int v27; // [rsp+20h] [rbp-E0h]
  int v29; // [rsp+28h] [rbp-D8h]
  int v30; // [rsp+2Ch] [rbp-D4h]
  unsigned int v31; // [rsp+30h] [rbp-D0h]
  __int64 v32; // [rsp+38h] [rbp-C8h]
  __int64 v34; // [rsp+48h] [rbp-B8h]
  __int128 v35; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v36; // [rsp+60h] [rbp-A0h]
  __int128 v37; // [rsp+70h] [rbp-90h]
  __int64 v38; // [rsp+80h] [rbp-80h]
  ULONG_PTR BugCheckParameter2; // [rsp+90h] [rbp-70h] BYREF
  char v40; // [rsp+98h] [rbp-68h]
  bool v41; // [rsp+99h] [rbp-67h]
  int v42; // [rsp+9Ch] [rbp-64h]
  _BYTE v43[368]; // [rsp+A0h] [rbp-60h] BYREF

  v7 = a1;
  memset_0(&BugCheckParameter2, 0, 0x178uLL);
  result = 0LL;
  v38 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  if ( !*(_DWORD *)a2 )
  {
    *(_QWORD *)(v7 + 40) = 0LL;
    *(_WORD *)(v7 + 32) = 0;
    *(_QWORD *)(v7 + 24) = -1LL;
    return result;
  }
  *(_OWORD *)v7 = 0LL;
  *(_OWORD *)(v7 + 16) = 0LL;
  *(_OWORD *)(v7 + 32) = 0LL;
  *(_QWORD *)(v7 + 48) = 0LL;
  *(_DWORD *)(v7 + 44) = -1;
  *(_DWORD *)(v7 + 40) = 5;
  result = (__int64)MiEngineAffinity(a2);
  v32 = result;
  if ( !a4 || *(_DWORD *)(a2 + 12) != *(_DWORD *)(a2 + 8) )
  {
    v10 = *(_DWORD *)(result + 8);
    v11 = v9;
    v12 = *(_QWORD *)(a2 + 136);
    v42 = *(_DWORD *)a2;
    v13 = v42;
    v29 = v9;
    LODWORD(BugCheckParameter2) = *(_DWORD *)(v12 + 56);
    HIDWORD(BugCheckParameter2) = *(_DWORD *)(v12 + 56);
    v27 = v9;
    v40 = *(_BYTE *)(a2 + 39);
    v31 = v10;
    memset_0(v43, 0, 0x108uLL);
    v30 = 0;
    v41 = a3 == 0;
    v34 = 32 * v13;
    *(_DWORD *)&v43[v34 + 272] = 0;
    *(_DWORD *)&v43[v34 + 288] = 0;
    *(_DWORD *)&v43[v34 + 292] = -1;
    if ( !v10 )
    {
      goto LABEL_17;
    }
LABEL_6:
    v14 = 0LL;
    v15 = 0;
    v16 = v27;
    while ( 1 )
    {
      v17 = *(_QWORD *)(a2 + 88) + 48LL * v15;
      if ( *(_DWORD *)(v17 + 40) )
      {
        v23 = MiInitializeEngineWorkAffinity(a2, v15, a4);
        v24 = 0;
        if ( v23 )
        {
          v16 = 1;
        }
        v25 = *(unsigned __int16 *)(v32 + 16);
        if ( (_WORD)v25 )
        {
          while ( !*(_QWORD *)(*(_QWORD *)(a2 + 112) + 16LL * v24) )
          {
            if ( ++v24 >= v25 )
            {
              goto LABEL_25;
            }
          }
LABEL_26:
          if ( v14 )
          {
            if ( *(_DWORD *)(v17 + 32) < *(_DWORD *)(v14 + 32) )
            {
              v14 = v17;
            }
          }
          else
          {
            v14 = v17;
          }
          goto LABEL_8;
        }
LABEL_25:
        if ( v24 != v25 )
        {
          goto LABEL_26;
        }
      }
LABEL_8:
      if ( ++v15 >= v31 )
      {
        v7 = a1;
        v11 = v29;
        v27 = v16;
        v18 = v30;
        if ( v14 )
        {
          v19 = (__int64)((unsigned __int128)((v14 - *(_QWORD *)(a2 + 88)) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3;
          v20 = (v19 >> 63) + v19;
          MiInitializeEngineWorkAffinity(a2, v20, a4);
          *(_DWORD *)&v43[v34 + 276] = *(unsigned __int16 *)(v32 + 16);
          *(_QWORD *)&v43[v34 + 280] = *(_QWORD *)(a2 + 112);
          *(_DWORD *)&v43[v34 + 268] = 1;
          if ( (int)MiGetNextAffinityWalker((ULONG_PTR)&BugCheckParameter2, (__int64)&v35) >= 0 )
          {
            if ( ((DWORD2(v37) - 1) & 0xFFFFFFFD) == 0 && !v41 )
            {
              v11 = (1 << SBYTE8(v37)) | v29;
              v29 = v11;
              goto LABEL_15;
            }
            if ( SDWORD2(v37) < *(_DWORD *)(a1 + 40) )
            {
              v21 = v36;
              *(_OWORD *)a1 = v35;
              v22 = v37;
              *(_OWORD *)(a1 + 16) = v21;
              *(_QWORD *)&v21 = v38;
              *(_OWORD *)(a1 + 32) = v22;
              *(_QWORD *)(a1 + 48) = v21;
              *(_DWORD *)(a1 + 44) = v20;
            }
            if ( *(_DWORD *)(a1 + 40) )
            {
LABEL_15:
              ++v30;
              if ( v18 + 1 >= v31 )
              {
                goto LABEL_16;
              }
              goto LABEL_6;
            }
          }
        }
LABEL_16:
        if ( v11 )
        {
          if ( (v11 & 2) != 0 )
          {
            v26 = *(_DWORD *)(a1 + 40) <= 1;
          }
          else
          {
            if ( (v11 & 8) == 0 )
            {
              goto LABEL_17;
            }
            v26 = *(_DWORD *)(a1 + 40) <= 3;
          }
          if ( !v26 )
          {
            ++*(_DWORD *)(a2 + 20);
          }
        }
LABEL_17:
        result = 0xFFFFFFFFLL;
        if ( *(_DWORD *)(v7 + 44) == -1 )
        {
          *(_DWORD *)(v7 + 40) = 5;
          if ( v11 )
          {
            ++*(_DWORD *)(a2 + 24);
          }
          else if ( v27 )
          {
            ++*(_DWORD *)(a2 + 28);
          }
        }
        return result;
      }
    }
  }
  return result;
}
