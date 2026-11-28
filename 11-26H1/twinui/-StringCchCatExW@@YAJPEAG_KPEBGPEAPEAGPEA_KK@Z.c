/*
 * XREFs of ?StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x180286AFC
 * Callers:
 *     ?GetDisplayNameOf@CAppInstanceFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180285230 (-GetDisplayNameOf@CAppInstanceFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 * Callees:
 *     StringLengthWorkerW_0 @ 0x180286C14 (StringLengthWorkerW_0.c)
 */

__int64 __fastcall StringCchCatExW(
        unsigned __int16 *a1,
        size_t a2,
        char *a3,
        unsigned __int16 **a4,
        unsigned __int64 *a5)
{
  __int64 v8; // r8
  __int64 v9; // r11
  unsigned __int64 v10; // r11
  unsigned __int16 *v11; // r9
  unsigned __int64 v12; // rdx
  char *v13; // rdi
  unsigned __int16 *v14; // rcx
  unsigned __int16 v15; // ax
  unsigned __int16 *v16; // rax
  __int64 v17; // rcx
  size_t pcchLength[3]; // [rsp+20h] [rbp-18h] BYREF

  pcchLength[0] = 0LL;
  if ( a2 - 1 > 0x7FFFFFFE )
    goto LABEL_20;
  LODWORD(v8) = StringLengthWorkerW_0(a1, a2, pcchLength);
  if ( (int)v8 < 0 )
    return (unsigned int)v8;
  v8 = 0LL;
  v10 = v9 - pcchLength[0];
  v11 = &a1[pcchLength[0]];
  if ( v10 > 1 )
  {
    v12 = v10;
    v13 = (char *)(a3 - (char *)v11);
    v14 = &a1[pcchLength[0]];
    do
    {
      if ( !(2147483646 - v10 + v12) )
        break;
      v15 = *(unsigned __int16 *)((char *)v14 + (_QWORD)v13);
      if ( !v15 )
        break;
      *v14 = v15;
      ++v8;
      ++v14;
      --v12;
    }
    while ( v12 );
    v16 = v14 - 1;
    if ( v12 )
      v16 = v14;
    v17 = v8 - 1;
    if ( v12 )
      v17 = v8;
    *v16 = 0;
    v11 += v17;
    LODWORD(v8) = v12 == 0 ? 0x8007007A : 0;
    v10 -= v17;
    goto LABEL_16;
  }
  if ( *(_WORD *)a3 )
  {
    if ( a1 )
    {
      LODWORD(v8) = -2147024774;
      goto LABEL_16;
    }
LABEL_20:
    LODWORD(v8) = -2147024809;
    return (unsigned int)v8;
  }
LABEL_16:
  if ( a4 )
    *a4 = v11;
  if ( a5 )
    *a5 = v10;
  return (unsigned int)v8;
}
