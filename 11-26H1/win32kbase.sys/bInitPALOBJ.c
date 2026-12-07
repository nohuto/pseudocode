/*
 * XREFs of bInitPALOBJ
 * Callers:
 *     InitializeGre
 * Callees:
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??1EPALOBJ@@QEAA@XZ
 *     ??1PALMEMOBJ@@QEAA@XZ
 *     ?bCreatePalette@PALMEMOBJ@@QEAAHKKPEBKKKKKH@Z
 *     ?bSetStockObject@@YAHPEAXHH@Z
 *     Feature_PreserveObjectReference__private_IsEnabledNoReportingNoInline
 *     HmgSetOwner
 */

__int64 __fastcall bInitPALOBJ(__int64 a1)
{
  unsigned int v1; // edi
  __int64 v2; // rsi
  unsigned int v3; // r8d
  unsigned __int64 v4; // rbx
  int *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // r14
  struct OBJECT *v9; // r10
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  int IsEnabledNoReportingNoInline; // eax
  unsigned __int64 v14; // rcx
  struct OBJECT *v15; // rax
  struct OBJECT *v16; // [rsp+50h] [rbp-20h] BYREF
  int v17; // [rsp+58h] [rbp-18h]
  struct OBJECT *v18; // [rsp+60h] [rbp-10h] BYREF
  int v19; // [rsp+68h] [rbp-8h]
  int *v20; // [rsp+90h] [rbp+20h] BYREF

  v1 = 0;
  v2 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  if ( *(_WORD *)(v2 + 3780) != 768 )
  {
    goto LABEL_5;
  }
  v3 = *(unsigned __int16 *)(v2 + 3782);
  if ( !*(_WORD *)(v2 + 3782) )
  {
    goto LABEL_5;
  }
  v17 = 0;
  v16 = 0LL;
  if ( !(unsigned int)PALMEMOBJ::bCreatePalette(&v16, 1, v3, (const unsigned int *)(v2 + 3784), 0, 0, 0, 0x500u, 0) )
  {
    PALMEMOBJ::~PALMEMOBJ((PALMEMOBJ *)&v16);
LABEL_5:
    v4 = 0LL;
    goto LABEL_6;
  }
  v17 = 1;
  v4 = *(_QWORD *)v16;
  PALMEMOBJ::~PALMEMOBJ((PALMEMOBJ *)&v16);
LABEL_6:
  if ( !(unsigned int)bSetStockObject(v4, 15, 0) )
  {
    return 0LL;
  }
  EPALOBJ::EPALOBJ((EPALOBJ *)&v20, *(HPALETTE *)(*(_QWORD *)(v2 + 3088) + 120LL));
  v6 = v20;
  HmgSetOwner(*(_QWORD *)v20, 0, 8);
  v7 = *(_QWORD *)(v2 + 3088);
  LODWORD(v8) = 256;
  *(_QWORD *)(v2 + 3872) = v6;
  *(_QWORD *)(v2 + 672) = *(_QWORD *)(v7 + 120);
  *(_QWORD *)(v2 + 680) = v6;
  v17 = 0;
  v16 = 0LL;
  if ( !(unsigned int)PALMEMOBJ::bCreatePalette(&v16, 1, 0x100u, 0LL, 0, 0, 0, 0x400u, 1) )
  {
    PALMEMOBJ::~PALMEMOBJ((PALMEMOBJ *)&v16);
    EPALOBJ::~EPALOBJ(&v20);
    return 0LL;
  }
  v9 = v16;
  *(_QWORD *)(v2 + 3888) = v16;
  v10 = (unsigned int)v6[7] >> 1;
  if ( (_DWORD)v10 )
  {
    v11 = 0LL;
    v12 = (unsigned int)v10;
    do
    {
      *(_DWORD *)(v11 + *((_QWORD *)v9 + 14)) = *(_DWORD *)(v11 + *((_QWORD *)v6 + 14));
      v11 += 4LL;
      --v12;
    }
    while ( v12 );
    do
    {
      v8 = (unsigned int)(v8 - 1);
      *(_DWORD *)(*((_QWORD *)v9 + 14) + 4 * v8) = *(_DWORD *)(*((_QWORD *)v6 + 14) + 4LL * (unsigned int)(v8 - 236));
      --v10;
    }
    while ( v10 );
  }
  v16 = 0LL;
  PALMEMOBJ::~PALMEMOBJ((PALMEMOBJ *)&v16);
  EPALOBJ::~EPALOBJ(&v20);
  v17 = 0;
  v16 = 0LL;
  if ( !(unsigned int)PALMEMOBJ::bCreatePalette(&v16, 1, 2u, &dword_14027ABA8, 0, 0, 0, 0x2200u, 1) )
  {
    PALMEMOBJ::~PALMEMOBJ((PALMEMOBJ *)&v16);
    return 0LL;
  }
  IsEnabledNoReportingNoInline = Feature_PreserveObjectReference__private_IsEnabledNoReportingNoInline();
  v14 = *(_QWORD *)v16;
  *(_QWORD *)(v2 + 3904) = v16;
  if ( IsEnabledNoReportingNoInline )
  {
    v16 = 0LL;
  }
  else
  {
    v17 = 1;
  }
  *(_QWORD *)(v2 + 3896) = v14;
  v19 = 0;
  v18 = 0LL;
  if ( (unsigned int)PALMEMOBJ::bCreatePalette(&v18, 8, 0, 0LL, 0, 0, 0, 0x200u, 1) )
  {
    v15 = v18;
    v18 = 0LL;
    v1 = 1;
    *(_QWORD *)(v2 + 3880) = v15;
  }
  PALMEMOBJ::~PALMEMOBJ((PALMEMOBJ *)&v18);
  PALMEMOBJ::~PALMEMOBJ((PALMEMOBJ *)&v16);
  return v1;
}
