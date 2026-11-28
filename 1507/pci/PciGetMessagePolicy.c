/*
 * XREFs of PciGetMessagePolicy @ 0x1C004AE9C
 * Callers:
 *     PciPopulateMsiRequirements @ 0x1C003D4AC (PciPopulateMsiRequirements.c)
 * Callees:
 *     PciGetMessageAffinityMask @ 0x1C004ABC8 (PciGetMessageAffinityMask.c)
 *     PciGetMessageDevicePolicy @ 0x1C004AD24 (PciGetMessageDevicePolicy.c)
 *     PciGetMessageRangeElements @ 0x1C004AFFC (PciGetMessageRangeElements.c)
 */

__int64 __fastcall PciGetMessagePolicy(
        __int64 a1,
        int a2,
        int a3,
        _BYTE *a4,
        _BYTE *a5,
        _WORD *a6,
        _DWORD *a7,
        _WORD *a8,
        _QWORD *a9)
{
  _BYTE *v9; // rdi
  char *v14; // rax
  char *v15; // r8
  int *v16; // rdx
  __int64 result; // rax
  __int64 v18; // r8
  int v19; // edx
  _WORD *v20; // rax
  unsigned int v21; // r9d
  int v22; // edx
  _QWORD *v23; // rax
  _DWORD *v24; // rcx
  _WORD *v25; // [rsp+30h] [rbp-40h]
  _QWORD *v26; // [rsp+38h] [rbp-38h]
  int v27; // [rsp+40h] [rbp-30h] BYREF
  int v28; // [rsp+44h] [rbp-2Ch] BYREF
  int v29; // [rsp+48h] [rbp-28h] BYREF
  int v30; // [rsp+4Ch] [rbp-24h] BYREF
  int v31; // [rsp+50h] [rbp-20h] BYREF
  char v32; // [rsp+58h] [rbp-18h] BYREF
  _QWORD v33[2]; // [rsp+60h] [rbp-10h] BYREF

  v9 = a5;
  *a5 = 0;
  if ( (int)PciGetMessageRangeElements(
              a1,
              a3,
              (unsigned int)&v28,
              (unsigned int)&a5,
              (__int64)&v30,
              (__int64)&v31,
              (__int64)&v29,
              (__int64)v33) < 0 )
  {
    v30 = 0;
    v31 = a2 - 1;
    v15 = (char *)&a5;
    v14 = (char *)v33;
    v29 = 1;
    v16 = &v28;
  }
  else
  {
    v14 = &v32;
    v15 = &v32;
    v16 = (int *)&v32;
  }
  result = PciGetMessageDevicePolicy(a1, v16, v15, &v27, v14);
  if ( (int)result >= 0 )
  {
    v19 = v28;
    v20 = a6;
    *v9 = 1;
    if ( v19 == 5 )
    {
      v21 = v29;
      v22 = v30;
      *v20 = 4;
      *a7 = (_DWORD)a5;
      v23 = a9;
      v26 = a9;
      v25 = a8;
      *a8 = 0;
      *v23 = 0LL;
      return PciGetMessageAffinityMask(a3, v22, v18, v21, v27, a4, v25, v26);
    }
    else
    {
      v24 = a7;
      *v20 = v19;
      *v24 = (_DWORD)a5;
      *a9 = v33[0];
      if ( !v27 || v19 == 4 )
        *a8 = 0;
      else
        *a8 = -1;
      return 0LL;
    }
  }
  return result;
}
