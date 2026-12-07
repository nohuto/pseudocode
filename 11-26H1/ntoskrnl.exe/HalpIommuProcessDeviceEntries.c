/*
 * XREFs of HalpIommuProcessDeviceEntries
 * Callers:
 *     HalpIommuProcessIvhdEntry
 * Callees:
 *     ExtEnvAllocateMemory
 *     Feature_Servicing_HsaSvmAtsUpdate__private_IsEnabledDeviceUsageNoInline
 *     HalpIommuAddAtsDeviceEntry
 *     memmove
 *     RtlSetBits
 */

__int64 __fastcall HalpIommuProcessDeviceEntries(__int64 a1, __int64 a2, char a3, _BYTE *a4)
{
  unsigned __int64 v4; // rdi
  int Memory; // ebx
  unsigned __int64 v6; // r12
  _BYTE *v7; // rbp
  __int64 v9; // r14
  char v10; // r10
  unsigned __int64 v11; // r15
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // r9
  unsigned __int8 v14; // al
  __int64 v15; // r8
  int v16; // edx
  int v18; // ecx
  int v19; // r8d
  char v20; // al
  ULONG v21; // edx
  ULONG v22; // r8d
  char v23; // cl
  int v24; // edx
  int v25; // edx
  int v26; // edx
  int v27; // edx
  int v28; // edx
  int v29; // edx
  int v30; // edx
  ULONG v31; // ebp
  __int64 v32; // rcx
  __int64 v33; // rcx
  _QWORD *v34; // rsi
  _QWORD *v35; // rax
  ULONG v36; // esi
  char v37; // [rsp+20h] [rbp-78h]
  unsigned __int64 v38; // [rsp+28h] [rbp-70h]
  __int64 v39; // [rsp+30h] [rbp-68h] BYREF
  PRTL_BITMAP BitMapHeader; // [rsp+38h] [rbp-60h]
  __int64 v41; // [rsp+40h] [rbp-58h]
  char v43; // [rsp+A8h] [rbp+10h]

  v4 = a2 + 40;
  Memory = 0;
  v6 = a2 + *(unsigned __int16 *)(a2 + 2);
  v39 = 0LL;
  v7 = a4;
  *a4 = 0;
  v9 = a1;
  if ( a2 + 40 >= v6 )
  {
    return (unsigned int)Memory;
  }
  v10 = 0;
  v37 = 0;
  v11 = 0LL;
  v43 = 0;
  v12 = 0LL;
  v38 = 0LL;
  BitMapHeader = (PRTL_BITMAP)(a1 + 184);
  while ( 1 )
  {
    v13 = v6 - v4;
    if ( v6 == v4 )
    {
      return (unsigned int)-1073741811;
    }
    if ( (unsigned __int8)(*(_BYTE *)a2 - 16) <= 1u )
    {
      if ( *(_BYTE *)v4 > 0x7Fu )
      {
        return (unsigned int)-1073741811;
      }
      v14 = *(_BYTE *)v4;
      goto LABEL_13;
    }
    v14 = *(_BYTE *)v4;
    if ( *(_BYTE *)v4 != 0xF0 )
    {
      if ( v14 > 0x7Fu )
      {
        return (unsigned int)-1073741811;
      }
LABEL_13:
      v16 = v14;
      v15 = 1LL << ((v14 >> 6) + 2);
      goto LABEL_14;
    }
    if ( v13 < 0x16 )
    {
      return (unsigned int)-1073741811;
    }
    v12 = v4;
    LODWORD(v15) = *(unsigned __int8 *)(v4 + 21) + 22;
    v38 = v4;
    v16 = 240;
LABEL_14:
    v41 = (unsigned int)v15;
    if ( (unsigned int)v15 > v13 )
    {
      return (unsigned int)-1073741811;
    }
    if ( v11 )
    {
      if ( v14 != 4 )
      {
        return (unsigned int)-1073741811;
      }
      v18 = *(unsigned __int16 *)(v11 + 1);
      v19 = *(unsigned __int16 *)(v4 + 1);
      if ( (unsigned __int16)v19 < (unsigned __int16)v18 )
      {
        return (unsigned int)-1073741811;
      }
      v20 = *(_BYTE *)v11;
      if ( *(_BYTE *)v11 == 3 )
      {
        goto LABEL_23;
      }
      if ( v20 == 67 )
      {
        v21 = *(unsigned __int16 *)(v11 + 5);
        v22 = 1;
      }
      else
      {
        if ( v20 != 71 )
        {
          Memory = -1073741811;
LABEL_25:
          v11 = 0LL;
          goto LABEL_58;
        }
LABEL_23:
        v21 = *(unsigned __int16 *)(v11 + 1);
        v22 = v19 - v18 + 1;
      }
      RtlSetBits((PRTL_BITMAP)(v9 + 184), v21, v22);
      v10 = v43;
      goto LABEL_25;
    }
    v23 = v10;
    v10 = 0;
    v43 = 0;
    if ( v14 > 0x40u )
    {
      v27 = v16 - 66;
      if ( v27 )
      {
        v28 = v27 - 1;
        if ( !v28 )
        {
          goto LABEL_52;
        }
        v29 = v28 - 3;
        if ( v29 )
        {
          v30 = v29 - 1;
          if ( !v30 )
          {
LABEL_52:
            v11 = v4;
            goto LABEL_58;
          }
          if ( v30 != 169 )
          {
LABEL_40:
            v10 = 1;
            v43 = 1;
            goto LABEL_58;
          }
          if ( !(unsigned int)Feature_Servicing_HsaSvmAtsUpdate__private_IsEnabledDeviceUsageNoInline() || a3 )
          {
            if ( *(_BYTE *)(v12 + 20) == 2 )
            {
              v31 = *(unsigned __int16 *)(v12 + 1);
              RtlSetBits(BitMapHeader, v31, 1u);
              Memory = ExtEnvAllocateMemory(v32, 0x20u, &v39);
              if ( Memory < 0 )
              {
                return (unsigned int)Memory;
              }
              v34 = (_QWORD *)v39;
              *(_DWORD *)(v39 + 24) = v31;
              Memory = ExtEnvAllocateMemory(v33, (unsigned int)*(unsigned __int8 *)(v38 + 21) + 1, v34 + 2);
              if ( Memory < 0 )
              {
                return (unsigned int)Memory;
              }
              memmove((void *)v34[2], (const void *)(v38 + 22), *(unsigned __int8 *)(v38 + 21));
              v9 = a1;
              v35 = *(_QWORD **)(a1 + 232);
              if ( *v35 != a1 + 224 )
              {
                __fastfail(3u);
              }
              v7 = a4;
              *v34 = a1 + 224;
              v34[1] = v35;
              *v35 = v34;
              *(_QWORD *)(a1 + 232) = v34;
            }
            else
            {
              *v7 = 1;
            }
          }
          goto LABEL_57;
        }
LABEL_49:
        v36 = *(unsigned __int16 *)(v4 + 1);
        if ( (unsigned int)Feature_Servicing_HsaSvmAtsUpdate__private_IsEnabledDeviceUsageNoInline()
          && (*(_BYTE *)(v4 + 3) & 8) != 0 )
        {
          v37 = 1;
        }
      }
      else
      {
        v36 = *(unsigned __int16 *)(v4 + 5);
      }
      RtlSetBits((PRTL_BITMAP)(v9 + 184), v36, 1u);
      if ( (unsigned int)Feature_Servicing_HsaSvmAtsUpdate__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( v37 )
        {
          v37 = 0;
          Memory = HalpIommuAddAtsDeviceEntry(v9, v36);
          if ( Memory < 0 )
          {
            return (unsigned int)Memory;
          }
        }
      }
LABEL_57:
      v10 = 0;
      goto LABEL_58;
    }
    if ( v14 != 64 )
    {
      if ( v16 )
      {
        v24 = v16 - 1;
        if ( v24 )
        {
          v25 = v24 - 1;
          if ( !v25 )
          {
            goto LABEL_49;
          }
          v26 = v25 - 1;
          if ( !v26 )
          {
            goto LABEL_52;
          }
          if ( v26 != 1 )
          {
            goto LABEL_40;
          }
          if ( !v23 )
          {
            return (unsigned int)-1073741811;
          }
        }
      }
    }
LABEL_58:
    v4 += v41;
    if ( v4 >= v6 )
    {
      break;
    }
    v12 = v38;
  }
  if ( v11 )
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)Memory;
}
