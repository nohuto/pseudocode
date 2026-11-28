/*
 * XREFs of ?_IsEditFlagSet@CFTAssocInfo@@IEAAJKPEAH@Z @ 0x1805BDD14
 * Callers:
 *     ?GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z @ 0x1805BBC20 (-GetBOOL@CFTAssocInfo@@UEAAJKPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetProgIDEditFlags@CFTAssocInfo@@IEAAJPEAK@Z @ 0x1805BDC44 (-_GetProgIDEditFlags@CFTAssocInfo@@IEAAJPEAK@Z.c)
 */

__int64 __fastcall CFTAssocInfo::_IsEditFlagSet(CFTAssocInfo *this, int a2, int *a3)
{
  int ProgIDEditFlags; // ecx
  unsigned int v6; // eax
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  bool v14; // zf
  int v15; // eax
  bool v16; // zf
  unsigned int v18; // [rsp+20h] [rbp-18h] BYREF

  v18 = 0;
  ProgIDEditFlags = CFTAssocInfo::_GetProgIDEditFlags(this, &v18);
  if ( ProgIDEditFlags >= 0 )
  {
    v6 = v18;
  }
  else
  {
    ProgIDEditFlags = 1;
    v6 = 0;
  }
  v7 = a2 - 1;
  if ( !v7 )
  {
    v16 = (v6 & 0x10000) == 0;
    goto LABEL_21;
  }
  v8 = v7 - 31;
  if ( !v8 )
  {
    v14 = (v6 & 0x100) == 0;
    goto LABEL_13;
  }
  v9 = v8 - 32;
  if ( !v9 )
  {
    v14 = (v6 & 0x200) == 0;
    goto LABEL_13;
  }
  v10 = v9 - 64;
  if ( !v10 )
  {
    v14 = (v6 & 8) == 0;
    goto LABEL_13;
  }
  v11 = v10 - 128;
  if ( !v11 )
  {
    v14 = (v6 & 0x10) == 0;
    goto LABEL_13;
  }
  v12 = v11 - 1792;
  if ( !v12 )
  {
    v15 = v6 & 1;
    goto LABEL_22;
  }
  v13 = v12 - 2048;
  if ( !v13 )
  {
    v16 = (v6 & 2) == 0;
LABEL_21:
    v15 = !v16;
    goto LABEL_22;
  }
  if ( v13 == 12288 )
  {
    v14 = (v6 & 4) == 0;
LABEL_13:
    v15 = v14;
LABEL_22:
    *a3 = v15;
  }
  return (unsigned int)ProgIDEditFlags;
}
