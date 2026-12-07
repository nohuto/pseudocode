/*
 * XREFs of MiValidateSectionCreate
 * Callers:
 *     MiLoadHotPatch
 *     MiMapImageForEnclaveUse
 *     MiValidateSectionSigningPolicy
 * Callees:
 *     memset_0
 *     MiStrongCodeImage
 *     MiValidateImageHeader
 *     MiValidateSectionMap
 *     MiValidateSectionNewSecurity
 *     MiValidateSectionPrepare
 *     MiValidateSectionRetry
 *     MiValidateSectionRevertRelocations
 *     MiValidateSectionUnmap
 *     MiValidateSectionUpdate
 *     MiWriteSegmentSignatureFlags
 */

__int64 __fastcall MiValidateSectionCreate(__int64 a1, __int64 *a2, int a3, __int64 a4, int a5, char a6, char a7)
{
  __int64 result; // rax
  unsigned __int64 v12; // rax
  int v13; // ecx
  __int64 v14; // rax
  PVOID v15; // rax
  int v16; // edi
  void *v17; // rsi
  signed int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // rdx
  _QWORD v21[3]; // [rsp+20h] [rbp-51h] BYREF
  int v22; // [rsp+38h] [rbp-39h]
  int v23; // [rsp+3Ch] [rbp-35h]
  char v24; // [rsp+40h] [rbp-31h]
  char v25; // [rsp+41h] [rbp-30h]
  char v26; // [rsp+43h] [rbp-2Eh]
  char v27; // [rsp+44h] [rbp-2Dh]
  int v28; // [rsp+4Ch] [rbp-25h]
  char v29; // [rsp+50h] [rbp-21h]
  int v30; // [rsp+58h] [rbp-19h]
  void *v31; // [rsp+60h] [rbp-11h]
  int v32; // [rsp+68h] [rbp-9h]
  unsigned __int64 v33; // [rsp+70h] [rbp-1h]
  unsigned __int64 v34; // [rsp+78h] [rbp+7h]
  __int64 v35; // [rsp+80h] [rbp+Fh]
  int v36; // [rsp+88h] [rbp+17h]

  memset_0(v21, 0, 0x70uLL);
  v23 = a5;
  v24 = a6;
  v25 = a7;
  v21[0] = a1;
  v21[1] = a2;
  v22 = a3;
  v21[2] = a4;
  result = MiValidateSectionPrepare((__int64)v21);
  if ( (int)result >= 0 )
  {
    while ( 1 )
    {
      result = MiValidateSectionMap((__int64)v21);
      if ( (int)result < 0 )
      {
        return result;
      }
      v12 = *(_QWORD *)(v35 + 40);
      v34 = v12;
      if ( v12 )
      {
        v20 = v12 & 3;
        if ( v12 >> 3 <= 0xFFFFFFFFFFFFFFFLL )
        {
          v13 = 1;
          v12 &= 3u;
        }
        else
        {
          if ( (v12 & 3) != 0 )
          {
            v12 &= 0xFFFFFFFFFFFFFFFCuLL;
            v13 = (v20 != 1) + 2;
          }
          else
          {
            v13 = 4;
          }
          v12 &= ~4uLL;
        }
      }
      else
      {
        v13 = 0;
      }
      v33 = v12;
      v36 = v32;
      v30 = v13;
      v26 = 1;
      v14 = *(_QWORD *)(v35 + 32);
      if ( !v14 || *(_QWORD *)(v14 + 40) == *(_QWORD *)(v14 + 48) )
      {
        break;
      }
      v15 = MiValidateSectionRevertRelocations((__int64)v21);
      v16 = v28;
      v17 = v15;
      if ( v15 )
      {
        goto LABEL_8;
      }
      v18 = -1073741670;
LABEL_9:
      MiValidateSectionUnmap((__int64)v21, v17);
      if ( v18 >= 0 )
      {
        if ( !v18 && !v26 )
        {
          return 0LL;
        }
        result = MiValidateSectionUpdate((__int64)v21);
        if ( (int)result >= 0 )
        {
          if ( (v33 & 3) == 0 || (v18 = MiValidateSectionNewSecurity((__int64)v21), v18 >= 0) )
          {
            LOBYTE(v19) = v26 & 0xF | *(_BYTE *)(*a2 + 15) & 0x80 | (16 * (v29 & 7));
            MiWriteSegmentSignatureFlags(*a2, v19);
            if ( (v27 & 1) != 0 )
            {
              MiStrongCodeImage((__int64)a2, 2u);
            }
          }
          return (unsigned int)v18;
        }
        return result;
      }
      result = MiValidateSectionRetry(v21, v18, v16);
      if ( (int)result < 0 )
      {
        *(_DWORD *)&stru_140E2D510.WaitBlockFill10[8] = 117;
        return result;
      }
    }
    v16 = v28;
    v17 = v31;
    if ( v28 == 1 )
    {
      v16 = 2;
      v28 = 2;
    }
LABEL_8:
    v18 = MiValidateImageHeader((__int64)v21, (__int64)v17);
    goto LABEL_9;
  }
  return result;
}
