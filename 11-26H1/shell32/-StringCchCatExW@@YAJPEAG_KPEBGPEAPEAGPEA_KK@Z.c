/*
 * XREFs of ?StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1802F1568
 * Callers:
 *     ?_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z @ 0x1802F1D48 (-_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z.c)
 * Callees:
 *     StringLengthWorkerW_0 @ 0x180195204 (StringLengthWorkerW_0.c)
 */

__int64 __fastcall StringCchCatExW(
        unsigned __int16 *a1,
        size_t a2,
        unsigned __int16 *a3,
        unsigned __int16 **a4,
        unsigned __int64 *a5)
{
  __int64 v5; // rsi
  unsigned int v9; // r8d
  __int64 v10; // r11
  unsigned __int64 v11; // r11
  unsigned __int16 *v12; // r9
  unsigned __int64 v13; // rax
  unsigned __int16 *v14; // rdx
  __int64 v15; // rcx
  size_t pcchLength[7]; // [rsp+20h] [rbp-38h] BYREF

  v5 = 2147483646LL;
  pcchLength[0] = 0LL;
  if ( a2 - 1 > 0x7FFFFFFE )
    return (unsigned int)-2147024809;
  v9 = StringLengthWorkerW_0(a1, a2, pcchLength);
  if ( (v9 & 0x80000000) != 0 )
    return v9;
  v9 = 0;
  v11 = v10 - pcchLength[0];
  v12 = &a1[pcchLength[0]];
  if ( v11 <= 1 )
  {
    if ( !*a3 )
    {
LABEL_15:
      if ( a4 )
        *a4 = v12;
      if ( a5 )
        *a5 = v11;
      return v9;
    }
    if ( a1 )
    {
      v9 = -2147024774;
      goto LABEL_15;
    }
    return (unsigned int)-2147024809;
  }
  v13 = v11;
  v14 = &a1[pcchLength[0]];
  v15 = 0LL;
  while ( v5 )
  {
    if ( *a3 )
    {
      *v14++ = *a3++;
      --v5;
      ++v15;
      if ( --v13 )
        continue;
    }
    if ( !v13 )
    {
      --v14;
      v9 = -2147024774;
      --v15;
    }
    break;
  }
  v11 -= v15;
  *v14 = 0;
  v12 += v15;
  if ( (int)(v9 + 0x80000000) < 0 || v9 == -2147024774 )
    goto LABEL_15;
  return v9;
}
