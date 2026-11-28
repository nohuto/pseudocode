/*
 * XREFs of ?StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x180118BD8
 * Callers:
 *     ?UfhpUtilityGetAllocMultiSz@@YAKPEAPEAGPEAKPEBG22@Z @ 0x180118AA4 (-UfhpUtilityGetAllocMultiSz@@YAKPEAPEAGPEAKPEBG22@Z.c)
 *     ?_ConvertResolvedListToResolvedNames@@YAJPEAU_RESOLVED_USERNAME_LIST@@PEAGK@Z @ 0x18029247C (-_ConvertResolvedListToResolvedNames@@YAJPEAU_RESOLVED_USERNAME_LIST@@PEAGK@Z.c)
 *     ?_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z @ 0x1804F5F4C (-_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z.c)
 * Callees:
 *     sub_1800AC3E8 @ 0x1800AC3E8 (sub_1800AC3E8.c)
 *     sub_180118D20 @ 0x180118D20 (sub_180118D20.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     sub_18029223C @ 0x18029223C (sub_18029223C.c)
 */

__int64 __fastcall StringCchCatExW(
        unsigned __int16 *a1,
        unsigned __int64 a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4,
        unsigned __int64 *a5,
        unsigned int a6)
{
  const WCHAR *v7; // rax
  int v9; // r11d
  int v10; // ebx
  int v11; // eax
  unsigned __int16 *v12; // r12
  unsigned __int16 *v13; // r15
  unsigned __int64 v14; // rsi
  unsigned int v15; // ecx
  int v16; // eax
  unsigned __int64 v17; // rcx
  unsigned __int16 *v19; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int64 v20; // [rsp+38h] [rbp-28h] BYREF
  const unsigned __int16 *v21; // [rsp+40h] [rbp-20h]
  unsigned int v22; // [rsp+48h] [rbp-18h]
  unsigned __int16 **v23; // [rsp+50h] [rbp-10h]
  unsigned __int64 *v24; // [rsp+58h] [rbp-8h]

  v23 = a4;
  v7 = a3;
  v24 = a5;
  v9 = -2147024809;
  v21 = a3;
  v22 = a6 & 0x100;
  if ( (a6 & 0x100) == 0 )
  {
    v10 = 0;
    if ( a2 - 1 > 0x7FFFFFFE )
      v10 = -2147024809;
    if ( v10 < 0 )
    {
      v12 = 0LL;
      goto LABEL_6;
    }
LABEL_5:
    v11 = sub_180118D20(a1, a2, &v19);
    v12 = v19;
    v10 = v11;
LABEL_6:
    v7 = v21;
    goto LABEL_7;
  }
  v10 = 0;
  if ( !a1 && a2 || a2 > 0x7FFFFFFF )
    v10 = -2147024809;
  if ( v10 >= 0 && a2 )
    goto LABEL_5;
  v12 = 0LL;
LABEL_7:
  if ( v10 < 0 )
    return (unsigned int)v10;
  v13 = &a1[(_QWORD)v12];
  v14 = a2 - (_QWORD)v12;
  v19 = v13;
  v20 = a2 - (_QWORD)v12;
  if ( v22 )
  {
    v7 = &pvParam;
    if ( v21 )
      v7 = v21;
  }
  v15 = a6;
  v10 = 0;
  if ( (a6 & 0xFFFFE000) != 0 )
  {
    v10 = v9;
  }
  else if ( v14 <= 1 )
  {
    if ( !*v7 )
    {
LABEL_13:
      if ( v23 )
        *v23 = v13;
      if ( v24 )
        *v24 = v14;
      return (unsigned int)v10;
    }
    v10 = v9 + (a1 != 0LL ? 0x23 : 0);
  }
  else
  {
    v20 = 0LL;
    v16 = sub_1800AC3E8(&a1[(_QWORD)v12], a2 - (_QWORD)v12, &v20, (__int64)v7, 2147483646LL);
    v17 = v20;
    v10 = v16;
    v14 -= v20;
    v20 = v14;
    v13 += v17;
    v19 = v13;
    if ( v16 >= 0 )
    {
      if ( (a6 & 0x200) != 0 && v14 > 1 && 2 * v14 > 2 )
        memset_0(v13 + 1, (unsigned __int8)a6, 2 * v14 - 2);
      goto LABEL_13;
    }
    v15 = a6;
  }
  if ( (v15 & 0x1C00) != 0 && a2 )
  {
    sub_18029223C(a1, 2 * a2, v12, &v19, &v20, v15);
    v13 = v19;
    v14 = v20;
  }
  if ( (int)(v10 + 0x80000000) < 0 || v10 == -2147024774 )
    goto LABEL_13;
  return (unsigned int)v10;
}
