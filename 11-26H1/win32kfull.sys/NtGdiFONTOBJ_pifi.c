/*
 * XREFs of NtGdiFONTOBJ_pifi
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_FONTOBJ@@@UMPDOBJ@@QEAAPEAU_FONTOBJ@@PEAU1@@Z
 *     ??0PUBLIC_PFTOBJ@@QEAA@PEAVPFT@@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1RFONTTMPOBJ@@QEAA@XZ
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?_AllocUserMem@UMPDOBJ@@AEAAPEAXKH@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?UMPDAcquireRFONTSem@@YAXAEAVRFONTOBJ@@PEAVUMPDOBJ@@KKPEBH@Z
 *     ?UMPDReleaseRFONTSem@@YAHAEAVRFONTOBJ@@PEAVUMPDOBJ@@PEAK2PEAPEAH@Z
 *     FONTOBJ_pifi
 *     memmove
 */

unsigned int *__fastcall NtGdiFONTOBJ_pifi(__int64 a1)
{
  unsigned int *p_cjThis; // rdi
  struct _GRETHREAD *CurrentThread; // rax
  UMPDOBJ *v4; // rbx
  struct PFT *v5; // rax
  FONTOBJ *v6; // rsi
  IFIMETRICS *v7; // rax
  IFIMETRICS *v8; // rsi
  char *v9; // rax
  _BYTE v11[32]; // [rsp+30h] [rbp-68h] BYREF
  UMPDOBJ *v12; // [rsp+50h] [rbp-48h]
  char v13; // [rsp+A8h] [rbp+10h] BYREF
  UMPDOBJ *v14; // [rsp+B0h] [rbp+18h]

  p_cjThis = 0LL;
  CurrentThread = GreGetCurrentThread();
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v11, CurrentThread);
  v4 = v12;
  v14 = v12;
  if ( v12 )
  {
    v5 = (struct PFT *)UMPDOBJ::GetDDIOBJ<_FONTOBJ>((__int64)v12, a1);
    v6 = (FONTOBJ *)v5;
    if ( v5 )
    {
      p_cjThis = (unsigned int *)*((_QWORD *)v4 + 40);
      if ( !p_cjThis )
      {
        PUBLIC_PFTOBJ::PUBLIC_PFTOBJ((PUBLIC_PFTOBJ *)&v13, v5);
        UMPDAcquireRFONTSem((struct RFONTOBJ *)&v13, v4, 0, 0, 0LL);
        v7 = FONTOBJ_pifi(v6);
        v8 = v7;
        p_cjThis = &v7->cjThis;
        if ( v7 && (bool)GrepIsEngineVa(v7) )
        {
          v9 = UMPDOBJ::_AllocUserMem(v4, *p_cjThis, 0);
          p_cjThis = (unsigned int *)v9;
          if ( v9 )
          {
            memmove(v9, v8, v8->cjThis);
            *((_QWORD *)v4 + 40) = p_cjThis;
          }
        }
        UMPDReleaseRFONTSem((struct RFONTOBJ *)&v13, v4, 0LL, 0LL, 0LL);
        RFONTTMPOBJ::~RFONTTMPOBJ((RFONTTMPOBJ *)&v13);
      }
    }
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v11);
    return p_cjThis;
  }
  else
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v11);
    return 0LL;
  }
}
