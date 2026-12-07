/*
 * XREFs of ?bLinkedTextToPath@ESTROBJ@@QEAAHAEAVEPATHOBJ@@@Z
 * Callers:
 *     ?bTextToPath@ESTROBJ@@QEAAHAEAVEPATHOBJ@@@Z
 * Callees:
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bAdjusBaseLine@@YAHAEAVRFONTOBJ@@0PEAU_POINTL@@@Z
 *     ?bTextToPathWorkhorse@ESTROBJ@@QEAAHAEAVEPATHOBJ@@@Z
 *     ?ptlBaseLineAdjustSet@ESTROBJ@@QEAAXAEAU_POINTL@@@Z
 *     ?vFontSet@ESTROBJ@@QEAAXJ@Z
 */

__int64 __fastcall ESTROBJ::bLinkedTextToPath(STROBJ *pstro, struct EPATHOBJ *a2)
{
  __int64 *v2; // rsi
  WCHAR *pwszOrg; // r14
  int v6; // edi
  unsigned __int64 v7; // r12
  int v8; // r15d
  __int64 v9; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 *v13; // r10
  _DWORD *v14; // rcx
  WCHAR *v15; // r8
  WCHAR *v16; // r9
  ULONG v17; // edx
  WCHAR *v18; // rax
  struct RFONTOBJ *v19; // rcx
  __int64 v20; // [rsp+60h] [rbp+40h] BYREF
  struct _POINTL v21; // [rsp+70h] [rbp+50h] BYREF

  v2 = *(__int64 **)&pstro[1].ulCharInc;
  pwszOrg = pstro->pwszOrg;
  pstro->pgp = 0LL;
  *(_QWORD *)&pstro->flAccel = 0LL;
  v6 = 0;
  v7 = *(_QWORD *)&pstro[4].rclBkGround.top + 4LL * pstro->cGlyphs;
  v8 = *(_DWORD *)(*v2 + 848) + 4;
  while ( 1 )
  {
    *(_QWORD *)&pstro[1].ulCharInc = v2;
    if ( v6 >= v8 )
    {
      break;
    }
    v20 = 0LL;
    if ( v6 )
    {
      switch ( v6 )
      {
        case 1:
          if ( !pstro[5].ulCharInc )
          {
            goto LABEL_12;
          }
          v9 = *(_QWORD *)(*v2 + 728);
          break;
        case 2:
          if ( !pstro[5].rclBkGround.left )
          {
            goto LABEL_12;
          }
          v9 = *(_QWORD *)(*v2 + 736);
          break;
        case 3:
          if ( !pstro[5].rclBkGround.top )
          {
            goto LABEL_12;
          }
          v9 = *(_QWORD *)(*v2 + 744);
          break;
        default:
          v11 = *(_QWORD *)&pstro[5].rclBkGround.bottom;
          if ( !v11 )
          {
            goto LABEL_12;
          }
          v12 = (unsigned int)(v6 - 4);
          if ( !*(_DWORD *)(v11 + 4 * v12) )
          {
            goto LABEL_12;
          }
          v9 = *(_QWORD *)(*(_QWORD *)(*v2 + 752) + 8 * v12);
          break;
      }
      if ( !v9 )
      {
        goto LABEL_10;
      }
      v20 = v9;
      v13 = &v20;
    }
    else
    {
      v13 = v2;
    }
    v14 = *(_DWORD **)&pstro[4].rclBkGround.top;
    v15 = pwszOrg;
    v16 = *(WCHAR **)&pstro[4].ulCharInc;
    v17 = 0;
    if ( (unsigned __int64)v14 < v7 )
    {
      do
      {
        if ( *v14 == v6 )
        {
          *v16++ = *v15;
          ++v17;
        }
        ++v15;
        ++v14;
      }
      while ( (unsigned __int64)v14 < v7 );
      if ( v17 )
      {
        v18 = *(WCHAR **)&pstro[4].ulCharInc;
        pstro->cGlyphs = v17;
        pstro->pwszOrg = v18;
        *(_QWORD *)&pstro[1].ulCharInc = v13;
        ESTROBJ::vFontSet((ESTROBJ *)pstro, v6);
        if ( v6 )
        {
          v19 = *(struct RFONTOBJ **)&pstro[1].ulCharInc;
          v21 = 0LL;
          if ( (unsigned int)bAdjusBaseLine(v19, (struct RFONTOBJ *)&v20, &v21) )
          {
            ESTROBJ::ptlBaseLineAdjustSet((ESTROBJ *)pstro, &v21);
          }
        }
        if ( !(unsigned int)ESTROBJ::bTextToPathWorkhorse(pstro, a2) )
        {
          pstro->pwszOrg = pwszOrg;
          *(_QWORD *)&pstro[1].ulCharInc = v2;
          v20 = 0LL;
LABEL_10:
          RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v20);
          return 0LL;
        }
      }
    }
    v20 = 0LL;
LABEL_12:
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v20);
    ++v6;
  }
  pstro->pwszOrg = pwszOrg;
  return 1LL;
}
