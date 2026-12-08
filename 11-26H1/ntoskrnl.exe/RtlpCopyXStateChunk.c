/*
 * XREFs of RtlpCopyXStateChunk
 * Callers:
 *     RtlCopyContext
 *     RtlpCopyExtendedContext
 *     RtlpWow64CtxFromAmd64
 *     RtlpWow64CtxToAmd64
 * Callees:
 *     memmove
 *     memset_0
 */

__int64 __fastcall RtlpCopyXStateChunk(char a1, __int64 a2, struct _CONTEXT_EX *a3, __int64 a4, struct _CONTEXT_EX *a5)
{
  unsigned int v5; // r12d
  ULONG v7; // r11d
  _QWORD *v8; // rcx
  __int64 v9; // rbx
  unsigned int v10; // edi
  unsigned __int64 *v11; // r15
  __int64 v12; // rsi
  unsigned __int64 v13; // rdx
  char v14; // r10
  unsigned __int64 AlignedFeatures; // r9
  __int64 v16; // rbp
  unsigned __int64 v17; // rcx
  unsigned int v19; // eax
  unsigned int v20; // r13d
  unsigned int v21; // r14d
  unsigned __int64 v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // r15
  int v25; // ecx
  ULONG v26; // [rsp+20h] [rbp-68h]
  ULONG Length; // [rsp+24h] [rbp-64h]
  unsigned __int64 v28; // [rsp+28h] [rbp-60h]
  _QWORD *v29; // [rsp+30h] [rbp-58h]
  unsigned __int64 *v30; // [rsp+38h] [rbp-50h]
  int v31; // [rsp+A0h] [rbp+18h]
  char v32; // [rsp+B0h] [rbp+28h]

  v5 = 64;
  Length = a3->XState.Length;
  if ( Length < 0x40 )
  {
    return 2147483653LL;
  }
  v7 = a5->XState.Length;
  v26 = v7;
  if ( v7 < 0x40 )
  {
    return 2147483653LL;
  }
  v8 = (_QWORD *)(a4 + a5->XState.Offset);
  v29 = v8;
  v9 = *v8;
  if ( (*v8 & ~(SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledSupervisorFeatures) & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
  {
    return 3221225485LL;
  }
  v10 = 2;
  v11 = (unsigned __int64 *)(a2 + a3->XState.Offset);
  v30 = v11;
  if ( (SharedUserData.XState.ControlFlags & 2) == 0 )
  {
    v12 = 0LL;
    v28 = 0LL;
    v32 = 0;
    goto LABEL_14;
  }
  v12 = v8[1];
  v13 = SharedUserData.XState.EnabledFeatures | SharedUserData.XState.EnabledSupervisorFeatures | 0x8000000000000003uLL;
  if ( (~v13 & v12) != 0 || v12 >= 0 || (~v12 & v9 & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
  {
    return 3221225485LL;
  }
  v14 = 1;
  v32 = 1;
  AlignedFeatures = SharedUserData.XState.AlignedFeatures;
  v28 = SharedUserData.XState.AlignedFeatures;
  if ( (a1 & 2) == 0 )
  {
    v16 = v11[1];
    if ( v16 < 0 && (*v11 & v16) == *v11 && (v13 & v16) == v16 )
    {
      v9 &= v16;
      v17 = v9 & 0xFFFFFFFFFFFFFFFCuLL | *v11 & ~v12;
      goto LABEL_15;
    }
  }
LABEL_14:
  memset_0(v11, 0, 0x40uLL);
  AlignedFeatures = v28;
  v7 = v26;
  v17 = v9 & 0xFFFFFFFFFFFFFFFCuLL;
  v14 = v32;
  v16 = v12;
  v11[1] = v12;
LABEL_15:
  *v11 = v17;
  if ( (a1 & 1) == 0 )
  {
    v19 = 64;
    v20 = 64;
    v31 = 64;
    v21 = 64;
    v22 = v9 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v22 )
    {
      while ( 1 )
      {
        if ( v10 >= 0x40 )
        {
          return 0LL;
        }
        v23 = 1LL << v10;
        if ( !v14 )
        {
          break;
        }
        if ( (v23 & v12) != 0 )
        {
          if ( (v23 & AlignedFeatures) != 0 )
          {
            v21 = (v20 + 63) & 0xFFFFFFC0;
          }
          else
          {
            v21 = v20;
          }
          v19 = v31;
          v24 = v10;
          v20 = v21 + *(_DWORD *)(4LL * v10 - 0x87FFFFFF9FCLL);
        }
        else
        {
          v24 = v10;
        }
        if ( (v23 & v16) != 0 )
        {
          if ( (v23 & AlignedFeatures) != 0 )
          {
            v5 = (v19 + 63) & 0xFFFFFFC0;
          }
          else
          {
            v5 = v19;
          }
          v19 = v5 + *(_DWORD *)(4 * v24 - 0x87FFFFFF9FCLL);
          goto LABEL_32;
        }
LABEL_33:
        if ( (v23 & v22) != 0 )
        {
          if ( v19 > Length || v20 > v7 )
          {
            return 2147483653LL;
          }
          memmove((char *)v30 + v5, (char *)v29 + v21, v20 - v21);
          v14 = v32;
          v22 &= ~(1LL << v24);
        }
        v19 = v31;
        ++v10;
        AlignedFeatures = v28;
        v7 = v26;
        if ( !v22 )
        {
          return 0LL;
        }
      }
      LOBYTE(v24) = v10;
      v25 = *(_DWORD *)(8LL * v10 - 0x87FFFFFFC10LL);
      v19 = v25 + *(_DWORD *)(8LL * v10 - 0x87FFFFFFC0CLL) - 512;
      v21 = v25 - 512;
      v20 = v19;
      v5 = v25 - 512;
LABEL_32:
      v31 = v19;
      goto LABEL_33;
    }
  }
  return 0LL;
}
