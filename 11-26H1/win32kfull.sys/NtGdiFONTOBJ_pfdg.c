/*
 * XREFs of NtGdiFONTOBJ_pfdg
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_FONTOBJ@@@UMPDOBJ@@QEAAPEAU_FONTOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?_AllocUserMem@UMPDOBJ@@AEAAPEAXKH@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?UMPDAcquireRFONTSem@@YAXAEAVRFONTOBJ@@PEAVUMPDOBJ@@KKPEBH@Z
 *     ?UMPDReleaseRFONTSem@@YAHAEAVRFONTOBJ@@PEAVUMPDOBJ@@PEAK2PEAPEAH@Z
 *     ?WriteFD_GLYPHSET@@YAHPEAU_FD_GLYPHSET@@0K@Z
 */

void *__fastcall NtGdiFONTOBJ_pfdg(__int64 a1)
{
  void *v2; // rdi
  struct _GRETHREAD *CurrentThread; // rax
  UMPDOBJ *v4; // rbx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rsi
  struct _FD_GLYPHSET *v8; // rsi
  unsigned int v9; // ebp
  char *v10; // rax
  _BYTE v11[32]; // [rsp+30h] [rbp-68h] BYREF
  UMPDOBJ *v12; // [rsp+50h] [rbp-48h]
  unsigned __int64 v13; // [rsp+A8h] [rbp+10h] BYREF

  v2 = 0LL;
  CurrentThread = GreGetCurrentThread();
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v11, CurrentThread);
  v4 = v12;
  if ( v12 )
  {
    v6 = UMPDOBJ::GetDDIOBJ<_FONTOBJ>((__int64)v12, a1);
    v7 = v6;
    if ( v6 )
    {
      v2 = (void *)*((_QWORD *)v4 + 41);
      if ( !v2 )
      {
        v13 = v6;
        UMPDAcquireRFONTSem((struct RFONTOBJ *)&v13, v4, 0, 0, 0LL);
        v8 = *(struct _FD_GLYPHSET **)(v7 + 472);
        if ( v8 )
        {
          if ( (bool)GrepIsEngineVa(v8) )
          {
            v9 = 4 * (v8->cGlyphsSupported + 4 * (v8->cRuns + 1));
            if ( v9 )
            {
              v10 = UMPDOBJ::_AllocUserMem(v4, v9, 0);
              v2 = v10;
              if ( v10 )
              {
                if ( (unsigned int)WriteFD_GLYPHSET((struct _FD_GLYPHSET *)v10, v8, v9) )
                {
                  *((_QWORD *)v4 + 41) = v2;
                }
                else
                {
                  v2 = 0LL;
                }
              }
            }
          }
          else
          {
            v2 = v8;
            *((_QWORD *)v4 + 41) = v8;
          }
        }
        UMPDReleaseRFONTSem((struct RFONTOBJ *)&v13, v4, 0LL, 0LL, 0LL);
        v13 = 0LL;
        RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v13);
      }
    }
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v11);
    return v2;
  }
  else
  {
    UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v11);
    return 0LL;
  }
}
