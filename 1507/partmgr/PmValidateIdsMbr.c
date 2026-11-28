/*
 * XREFs of PmValidateIdsMbr @ 0x1C0014130
 * Callers:
 *     PmValidateIds @ 0x1C00140A0 (PmValidateIds.c)
 * Callees:
 *     PmSetDiskAttributes @ 0x1C0003D5C (PmSetDiskAttributes.c)
 *     __security_check_cookie @ 0x1C0004AB0 (__security_check_cookie.c)
 *     memset @ 0x1C0004FC0 (memset.c)
 *     PmIsRedundantPath @ 0x1C00199BC (PmIsRedundantPath.c)
 *     PmUpdateIdsMbr @ 0x1C001A208 (PmUpdateIdsMbr.c)
 */

__int64 __fastcall PmValidateIdsMbr(__int64 a1, __int64 a2)
{
  int v2; // r14d
  int IsRedundantPath; // esi
  __int64 v6; // rdi
  _QWORD *v7; // rax
  _QWORD *inserted; // rax
  _QWORD *v9; // rdx
  _BYTE v11[8]; // [rsp+20h] [rbp-78h] BYREF
  _QWORD Buffer[5]; // [rsp+28h] [rbp-70h] BYREF
  _QWORD v13[5]; // [rsp+50h] [rbp-48h] BYREF

  v2 = 0;
  memset(v13, 0, sizeof(v13));
  v11[0] = 0;
  memset(Buffer, 0, sizeof(Buffer));
  IsRedundantPath = 0;
  v6 = *((_QWORD *)PmControlObject + 8);
  if ( !*(_DWORD *)(a2 + 8) )
    goto LABEL_15;
  LODWORD(Buffer[3]) = *(_DWORD *)(a2 + 8);
  v7 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v6 + 208), Buffer);
  if ( v7 )
  {
    *(_BYTE *)(a1 + 284) = 0;
    IsRedundantPath = PmIsRedundantPath(a1, v7[2], v11);
    if ( IsRedundantPath < 0 )
      return (unsigned int)IsRedundantPath;
    if ( v11[0] )
    {
      v13[1] = 3LL;
      v2 = 2;
      v13[2] = 3LL;
LABEL_14:
      LODWORD(v13[0]) = 40;
      BYTE4(v13[0]) = 0;
      return (unsigned int)PmSetDiskAttributes(a1, (__int64)v13, v2);
    }
    if ( *(_DWORD *)(v6 + 172) != 1 )
    {
      v13[1] = 1LL;
      v2 = 4;
      v13[2] = 1LL;
      goto LABEL_14;
    }
    if ( v13[2] )
      goto LABEL_14;
LABEL_15:
    IsRedundantPath = PmUpdateIdsMbr(a1, a2);
    if ( IsRedundantPath < 0 )
      return (unsigned int)IsRedundantPath;
  }
  LODWORD(Buffer[3]) = *(_DWORD *)(a2 + 8);
  inserted = RtlInsertElementGenericTableAvl((PRTL_AVL_TABLE)(v6 + 208), Buffer, 0x28u, 0LL);
  if ( inserted )
  {
    v9 = *(_QWORD **)(a1 + 304);
    *inserted = a1 + 296;
    inserted[1] = v9;
    if ( *v9 != a1 + 296 )
      __fastfail(3u);
    *v9 = inserted;
    *(_QWORD *)(a1 + 304) = inserted;
    inserted[2] = a1;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)IsRedundantPath;
}
