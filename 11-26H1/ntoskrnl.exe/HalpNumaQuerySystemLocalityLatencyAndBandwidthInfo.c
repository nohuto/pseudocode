/*
 * XREFs of HalpNumaQuerySystemLocalityLatencyAndBandwidthInfo
 * Callers:
 *     <none>
 * Callees:
 *     HalpNumaQueryProximityId
 *     HalpNumaQueryProximityNode
 *     HalpNumaSystemLocalityInfoFindInitiatorIndex
 *     HalpNumaSystemLocalityInfoFindTargetIndex
 *     HalpNumaSystemLocalityInfoIncludeQueryDataType
 *     memset_0
 *     RtlULongLongToULong
 */

__int64 __fastcall HalpNumaQuerySystemLocalityLatencyAndBandwidthInfo(
        int a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        int a5,
        char *a6,
        size_t Size,
        ULONG *a8)
{
  __int64 v8; // r15
  int ProximityNode; // ebx
  unsigned int *v11; // r13
  int v12; // r14d
  int v13; // esi
  unsigned int v14; // r12d
  __int64 v15; // r9
  unsigned int *v16; // rbx
  unsigned int v17; // r15d
  int v18; // edi
  int TargetIndex; // eax
  int InitiatorIndex; // eax
  __int64 v21; // rcx
  _DWORD *v22; // r8
  char v23; // al
  ULONG v24; // r12d
  __int64 v25; // rax
  unsigned int v26; // r11d
  unsigned int *v27; // rdi
  int v28; // r9d
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  __int64 v34; // rcx
  unsigned int v35; // r9d
  unsigned int v36; // r10d
  ULONG v37; // r12d
  unsigned int v38; // r15d
  unsigned int v39; // r13d
  __int64 v40; // rcx
  __int64 i; // rax
  unsigned int v42; // r8d
  char *v43; // rdx
  unsigned int j; // r12d
  int v45; // eax
  __int64 v46; // rbx
  char v47; // cl
  __int64 v48; // r9
  char *v49; // rcx
  unsigned __int16 v51[2]; // [rsp+20h] [rbp-71h] BYREF
  unsigned int v52; // [rsp+24h] [rbp-6Dh] BYREF
  unsigned int v53; // [rsp+28h] [rbp-69h] BYREF
  unsigned int v54; // [rsp+2Ch] [rbp-65h] BYREF
  ULONG pulResult; // [rsp+30h] [rbp-61h] BYREF
  unsigned int v56; // [rsp+34h] [rbp-5Dh]
  int v57; // [rsp+38h] [rbp-59h]
  int v58; // [rsp+3Ch] [rbp-55h]
  __int64 v59; // [rsp+40h] [rbp-51h]
  ULONG v60; // [rsp+48h] [rbp-49h] BYREF
  ULONG v61; // [rsp+4Ch] [rbp-45h] BYREF
  __int64 v62; // [rsp+50h] [rbp-41h]
  __int64 v63; // [rsp+58h] [rbp-39h]
  ULONG v64; // [rsp+60h] [rbp-31h]
  __int64 v65; // [rsp+68h] [rbp-29h]
  __int64 v66; // [rsp+70h] [rbp-21h]
  char *v67; // [rsp+78h] [rbp-19h]
  __int64 v68; // [rsp+80h] [rbp-11h]

  v8 = HalpHmaConfig;
  v60 = 0;
  v61 = 0;
  v51[0] = 0;
  pulResult = 0;
  v59 = HalpHmaConfig;
  if ( !HalpHmaConfig )
  {
    ProximityNode = -1073741595;
    goto LABEL_93;
  }
  if ( a1 != 1 || !a8 )
  {
    ProximityNode = -1073741811;
    goto LABEL_93;
  }
  v11 = (unsigned int *)a6;
  if ( !a6 && (_DWORD)Size )
  {
    return (unsigned int)-1073741811;
  }
  v12 = -1;
  v52 = -1;
  if ( a2 != -1 )
  {
    if ( a2 > 0xFFFF )
    {
LABEL_11:
      ProximityNode = -1073741275;
      goto LABEL_93;
    }
    ProximityNode = HalpNumaQueryProximityId(a2, &v52, 0LL);
    if ( ProximityNode < 0 )
    {
      goto LABEL_93;
    }
    v12 = v52;
  }
  v13 = -1;
  v52 = -1;
  if ( a3 != -1 )
  {
    if ( a3 > 0xFFFF )
    {
      goto LABEL_11;
    }
    ProximityNode = HalpNumaQueryProximityId(a3, &v52, 0LL);
    if ( ProximityNode < 0 )
    {
      goto LABEL_93;
    }
    v13 = v52;
  }
  v14 = 0;
  v15 = v59;
  v16 = (unsigned int *)(v8 + *(unsigned int *)(v8 + 16));
  v17 = 0;
  if ( *(_DWORD *)(v59 + 4) )
  {
    do
    {
      if ( (a4 == 4 || a4 == v16[1]) && HalpNumaSystemLocalityInfoIncludeQueryDataType((__int64)v16, a5) )
      {
        if ( v12 == -1 && v13 == -1 )
        {
          v18 = v16[3] * v16[4];
        }
        else
        {
          v18 = 0;
          if ( v12 == -1 )
          {
            TargetIndex = HalpNumaSystemLocalityInfoFindTargetIndex((__int64)v16, v13, 0LL);
            v15 = v59;
            if ( TargetIndex >= 0 )
            {
              v18 = v16[3];
            }
          }
          else if ( v13 == -1 )
          {
            InitiatorIndex = HalpNumaSystemLocalityInfoFindInitiatorIndex((__int64)v16, v12, 0LL);
            v15 = v59;
            if ( InitiatorIndex >= 0 )
            {
              v18 = v16[4];
            }
          }
          else
          {
            if ( (int)HalpNumaSystemLocalityInfoFindTargetIndex((__int64)v16, v13, 0LL) >= 0 )
            {
              v18 = (int)HalpNumaSystemLocalityInfoFindInitiatorIndex(v21, v12, v22) >= 0;
            }
            v15 = v59;
          }
        }
        v23 = *((_BYTE *)v16 + 9);
        if ( !v23 || v23 == 3 )
        {
          v18 *= 2;
        }
        v17 += v18;
      }
      ++v14;
      v16 = (unsigned int *)((char *)v16 + *v16);
    }
    while ( v14 < *(_DWORD *)(v15 + 4) );
    v11 = (unsigned int *)a6;
  }
  ProximityNode = RtlULongLongToULong(32LL * v17, &pulResult);
  if ( ProximityNode < 0 )
  {
    goto LABEL_93;
  }
  v24 = pulResult + 8;
  v64 = pulResult + 8;
  if ( pulResult < 0xFFFFFFF8 )
  {
    if ( (unsigned int)Size < v24 )
    {
      ProximityNode = -1073741789;
      *a8 = v24;
      goto LABEL_93;
    }
    memset_0(v11, 0, (unsigned int)Size);
    v25 = v59;
    v26 = 0;
    *v11 = v17;
    v52 = 0;
    v27 = (unsigned int *)(HalpHmaConfig + *(unsigned int *)(v25 + 16));
    ProximityNode = 0;
    while ( 1 )
    {
      v56 = v26;
      if ( v26 >= *(_DWORD *)(v25 + 4) )
      {
        *a8 = v64;
        return (unsigned int)ProximityNode;
      }
      if ( (a4 == 4 || a4 == v27[1]) && HalpNumaSystemLocalityInfoIncludeQueryDataType((__int64)v27, a5) )
      {
        break;
      }
LABEL_88:
      v27 = (unsigned int *)((char *)v27 + *v27);
      v25 = v59;
      ++v26;
    }
    v29 = *((unsigned __int8 *)v27 + 9);
    v57 = v28;
    v58 = v28;
    pulResult = 1;
    if ( v29 )
    {
      v30 = v29 - 1;
      if ( !v30 )
      {
        v57 = 0;
        goto LABEL_62;
      }
      v31 = v30 - 1;
      if ( !v31 )
      {
        v57 = 2;
        goto LABEL_62;
      }
      v32 = v31 - 1;
      if ( v32 )
      {
        v33 = v32 - 1;
        if ( v33 )
        {
          if ( v33 != 1 )
          {
            ProximityNode = -1073741216;
            goto LABEL_93;
          }
          v57 = 3;
        }
        else
        {
          v57 = 1;
        }
LABEL_62:
        v63 = v27[3];
        v65 = 4 * v63;
        ProximityNode = RtlULongLongToULong(4 * v63, &v61);
        if ( ProximityNode < 0 )
        {
          goto LABEL_93;
        }
        v34 = v27[4];
        v62 = v34;
        ProximityNode = RtlULongLongToULong(4 * v34, &v60);
        if ( ProximityNode < 0 )
        {
          goto LABEL_93;
        }
        v37 = v60 + v61;
        if ( v60 + v61 < v60 )
        {
          goto LABEL_92;
        }
        v38 = 0;
        v60 += v61;
        v39 = 0;
        v53 = 0;
        ProximityNode = 0;
        v54 = 0;
        if ( v12 == -1 )
        {
          if ( v13 == -1 )
          {
            goto LABEL_76;
          }
          if ( (int)HalpNumaSystemLocalityInfoFindTargetIndex((__int64)v27, v13, &v54) >= 0 )
          {
            v35 = v63;
LABEL_75:
            v39 = v54;
            v36 = v54 + 1;
            v62 = v54 + 1;
LABEL_76:
            v65 += (__int64)(v27 + 8);
            v67 = (char *)v27 + v37;
            for ( i = 0LL; ; i = v53 + 1 )
            {
              v53 = i;
              if ( (unsigned int)i >= pulResult )
              {
                break;
              }
              v42 = v38;
              v68 = i;
LABEL_79:
              v54 = v42;
              if ( v42 < v35 )
              {
                v43 = a6;
                for ( j = v39; ; ++j )
                {
                  if ( j >= v36 )
                  {
                    v35 = v63;
                    ++v42;
                    goto LABEL_79;
                  }
                  v45 = *(&v57 + i);
                  v46 = 32LL * v52;
                  v66 = v46;
                  *(_DWORD *)&v43[v46 + 20] = v45;
                  v47 = v43[v46 + 24] ^ (*((_BYTE *)v27 + 8) ^ v43[v46 + 24]) & 1;
                  v43[v46 + 24] = v47;
                  v43[v46 + 24] = v47 ^ (*((_BYTE *)v27 + 8) ^ v47) & 2;
                  v43[v46 + 25] = *((_BYTE *)v27 + 10);
                  *(_DWORD *)&v43[v46 + 16] = v27[1];
                  if ( (int)HalpNumaQueryProximityNode(v27[v42 + 8], v51) < 0 )
                  {
                    break;
                  }
                  *(_DWORD *)&a6[v46 + 8] = v51[0];
                  ProximityNode = HalpNumaQueryProximityNode(*(_DWORD *)(v65 + 4LL * j), v51);
                  if ( ProximityNode < 0 )
                  {
                    break;
                  }
                  v43 = a6;
                  v48 = v66;
                  v42 = v54;
                  v49 = v67;
                  v36 = v62;
                  *(_DWORD *)&a6[v66 + 12] = v51[0];
                  i = v68;
                  *(_QWORD *)&a6[v48 + 32] = *((_QWORD *)v27 + 3)
                                           * *(unsigned __int16 *)&v49[2 * j + 32 + 2 * v27[4] * v42];
                  ++v52;
                }
                ProximityNode = -1072431089;
                goto LABEL_93;
              }
            }
          }
        }
        else
        {
          if ( v13 != -1 )
          {
            if ( (int)HalpNumaSystemLocalityInfoFindInitiatorIndex((__int64)v27, v12, &v53) < 0 )
            {
              goto LABEL_88;
            }
            if ( (int)HalpNumaSystemLocalityInfoFindTargetIndex(v40, v13, &v54) < 0 )
            {
              goto LABEL_87;
            }
            v38 = v53;
            v35 = v53 + 1;
            v63 = v53 + 1;
            goto LABEL_75;
          }
          if ( (int)HalpNumaSystemLocalityInfoFindTargetIndex((__int64)v27, v12, &v53) >= 0 )
          {
            v38 = v53;
            v36 = v62;
            v35 = v53 + 1;
            v63 = v53 + 1;
            goto LABEL_76;
          }
        }
LABEL_87:
        v26 = v56;
        goto LABEL_88;
      }
      v57 = 1;
      v58 = 3;
    }
    else
    {
      v57 = 0;
      v58 = 2;
    }
    pulResult = 2;
    goto LABEL_62;
  }
LABEL_92:
  ProximityNode = -1073741675;
LABEL_93:
  if ( a6 )
  {
    memset_0(a6, 0, (unsigned int)Size);
  }
  return (unsigned int)ProximityNode;
}
