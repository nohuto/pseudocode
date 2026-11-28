/*
 * XREFs of ??$_Rotate@PEAUtagEXCLUSION_ITEM@@_JU1@@std@@YAXPEAUtagEXCLUSION_ITEM@@00PEA_J0@Z @ 0x1801E0490
 * Callers:
 *     ??$rotate@PEAUtagEXCLUSION_ITEM@@@std@@YAPEAUtagEXCLUSION_ITEM@@PEAU1@00@Z @ 0x1801E07B4 (--$rotate@PEAUtagEXCLUSION_ITEM@@@std@@YAPEAUtagEXCLUSION_ITEM@@PEAU1@00@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180004A70 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1801105E8 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0tagEXCLUSION_ITEM@@QEAA@AEBU0@@Z @ 0x1801E0BB8 (--0tagEXCLUSION_ITEM@@QEAA@AEBU0@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Rotate<tagEXCLUSION_ITEM *,__int64,tagEXCLUSION_ITEM>(char *a1, __int64 a2, char *a3)
{
  __int64 v5; // r14
  unsigned __int64 v6; // rcx
  __int64 result; // rax
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rbp
  const struct tagEXCLUSION_ITEM *v13; // rsi
  const struct tagEXCLUSION_ITEM *v14; // r13
  const struct tagEXCLUSION_ITEM *v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // [rsp+20h] [rbp-78h]
  _QWORD v18[4]; // [rsp+30h] [rbp-68h] BYREF
  int v19; // [rsp+50h] [rbp-48h]

  v5 = (a2 - (__int64)a1) / 40;
  v6 = (__int64)((unsigned __int128)((a3 - a1) * (__int128)0x6666666666666667LL) >> 64) >> 4;
  result = v6 >> 63;
  v8 = (v6 >> 63) + v6;
  v9 = v8;
  v17 = v8;
  v10 = v5;
  if ( v5 )
  {
    do
    {
      result = v9 / v10;
      v11 = v9 % v10;
      v9 = v10;
      v10 = v11;
    }
    while ( v11 );
    v17 = v9;
  }
  if ( v9 < v8 && v9 > 0 )
  {
    v12 = 40 * v5;
    v13 = (const struct tagEXCLUSION_ITEM *)&a1[40 * v9];
    do
    {
      v14 = v13;
      v15 = (const struct tagEXCLUSION_ITEM *)((char *)v13 + v12);
      if ( (char *)v13 + v12 == a3 )
        v15 = (const struct tagEXCLUSION_ITEM *)a1;
      do
      {
        tagEXCLUSION_ITEM::tagEXCLUSION_ITEM((tagEXCLUSION_ITEM *)v18, v14);
        std::wstring::operator=(v14, v15);
        *((_DWORD *)v14 + 8) = *((_DWORD *)v15 + 8);
        std::wstring::operator=(v15, v18);
        *((_DWORD *)v15 + 8) = v19;
        std::wstring::_Tidy(v18, 1, 0LL);
        v14 = v15;
        result = (unsigned __int64)((unsigned __int128)((a3 - (char *)v15) * (__int128)0x6666666666666667LL) >> 64) >> 63;
        v16 = (a3 - (char *)v15) / 40;
        if ( v5 >= v16 )
        {
          result = 5 * (v5 - v16);
          v15 = (const struct tagEXCLUSION_ITEM *)&a1[40 * (v5 - v16)];
        }
        else
        {
          v15 = (const struct tagEXCLUSION_ITEM *)((char *)v15 + v12);
        }
      }
      while ( v15 != v13 );
      --v17;
      v13 = (const struct tagEXCLUSION_ITEM *)((char *)v13 - 40);
    }
    while ( v17 > 0 );
  }
  return result;
}
