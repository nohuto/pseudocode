/*
 * XREFs of RtlpCopyXStateChunk
 * Callers:
 *     RtlCopyContext
 *     RtlpCopyExtendedContext
 *     RtlpWow64CtxFromAmd64
 * Callees:
 *     memmove
 *     memset$thunk$772440563353939046
 */

__int64 __fastcall RtlpCopyXStateChunk(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // r13d
  unsigned int v6; // r11d
  _QWORD *v7; // r14
  unsigned int v8; // r15d
  unsigned __int64 *v9; // r9
  unsigned __int64 v10; // rdi
  __int64 v11; // r12
  unsigned __int64 v12; // rcx
  __int64 v13; // rsi
  char v14; // bp
  unsigned __int64 AlignedFeatures; // r10
  unsigned __int64 v16; // rbx
  unsigned int v17; // r8d
  unsigned int v18; // ebx
  unsigned int v19; // r14d
  __int64 v20; // rdx
  __int64 v21; // rbp
  unsigned __int64 v22; // rax
  unsigned int Offset; // ecx
  unsigned int v25; // [rsp+20h] [rbp-68h]
  unsigned __int64 v26; // [rsp+28h] [rbp-60h]
  unsigned __int64 v27; // [rsp+30h] [rbp-58h]
  unsigned __int64 *v28; // [rsp+38h] [rbp-50h]
  _QWORD *v29; // [rsp+40h] [rbp-48h]
  char v30; // [rsp+90h] [rbp+8h]
  unsigned int v31; // [rsp+A0h] [rbp+18h]
  int v32; // [rsp+B0h] [rbp+28h]

  v5 = 64;
  v25 = *(_DWORD *)(a3 + 20);
  if ( v25 < 0x40 )
  {
    return 2147483653LL;
  }
  v6 = *(_DWORD *)(a5 + 20);
  v31 = v6;
  if ( v6 < 0x40 )
  {
    return 2147483653LL;
  }
  v7 = (_QWORD *)(a4 + *(int *)(a5 + 16));
  v29 = v7;
  if ( (*v7 & ~(SharedUserData.XState.EnabledSupervisorFeatures | SharedUserData.XState.EnabledFeatures) & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
  {
    return 3221225485LL;
  }
  v8 = 2;
  v9 = (unsigned __int64 *)(a2 + *(int *)(a3 + 16));
  v10 = *v7 & 0xFFFFFFFFFFFFFFFCuLL;
  v28 = v9;
  if ( (SharedUserData.XState.ControlFlags & 2) == 0 )
  {
    v13 = 0LL;
    v27 = 0LL;
    v11 = 0LL;
    v26 = 0LL;
    v14 = 0;
    v30 = 0;
    goto LABEL_14;
  }
  v11 = v7[1];
  v12 = SharedUserData.XState.EnabledSupervisorFeatures | SharedUserData.XState.EnabledFeatures | 0x8000000000000003uLL;
  if ( (~v12 & v11) != 0 || v11 >= 0 || (~v11 & *v7 & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
  {
    return 3221225485LL;
  }
  v13 = v9[1];
  v14 = 1;
  AlignedFeatures = SharedUserData.XState.AlignedFeatures;
  v30 = 1;
  v27 = SharedUserData.XState.AlignedFeatures;
  if ( v13 >= 0 || (*v9 & v13) != *v9 || (v12 & v13) != v13 )
  {
    v13 = v7[1];
    v26 = SharedUserData.XState.AlignedFeatures;
LABEL_14:
    v16 = *v7 & 0xFFFFFFFFFFFFFFFCuLL;
    memset_thunk_772440563353939046(v9, 0, 0x40uLL);
    v9 = v28;
    AlignedFeatures = v27;
    v6 = v31;
    v28[1] = v13;
    goto LABEL_15;
  }
  v10 = v13 & *v7 & 0xFFFFFFFFFFFFFFFCuLL;
  v26 = SharedUserData.XState.AlignedFeatures;
  v16 = v10 | *v9 & ~v11;
LABEL_15:
  v32 = 64;
  v17 = 64;
  *v9 = v16;
  if ( v10 )
  {
    v18 = 64;
    v19 = 64;
    while ( 1 )
    {
      if ( v8 >= 0x40 )
      {
        return 0LL;
      }
      v20 = 1LL << v8;
      if ( !v14 )
      {
        break;
      }
      if ( (v20 & v11) != 0 )
      {
        if ( (v20 & AlignedFeatures) != 0 )
        {
          v18 = (v5 + 63) & 0xFFFFFFC0;
        }
        else
        {
          v18 = v5;
        }
        v21 = v8;
        v22 = AlignedFeatures;
        v5 = v18 + SharedUserData.XState.AllFeatures[v8];
      }
      else
      {
        v22 = v26;
        v21 = v8;
      }
      if ( (v20 & v13) != 0 )
      {
        if ( (v22 & v20) != 0 )
        {
          v19 = (v17 + 63) & 0xFFFFFFC0;
        }
        else
        {
          v19 = v17;
        }
        v17 = v19 + SharedUserData.XState.AllFeatures[v21];
        goto LABEL_31;
      }
LABEL_32:
      if ( (v20 & v10) != 0 )
      {
        if ( v17 > v25 || v5 > v6 )
        {
          return 2147483653LL;
        }
        memmove((char *)v9 + v19, (char *)v29 + v18, v5 - v18);
        v17 = v32;
        v10 &= ~(1LL << v21);
      }
      v9 = v28;
      ++v8;
      AlignedFeatures = v27;
      v6 = v31;
      v14 = v30;
      if ( !v10 )
      {
        return 0LL;
      }
    }
    LOBYTE(v21) = v8;
    Offset = SharedUserData.XState.Features[v8].Offset;
    v17 = SharedUserData.XState.Features[v8].Size + Offset - 512;
    v18 = Offset - 512;
    v5 = v17;
    v19 = Offset - 512;
LABEL_31:
    v32 = v17;
    goto LABEL_32;
  }
  return 0LL;
}
