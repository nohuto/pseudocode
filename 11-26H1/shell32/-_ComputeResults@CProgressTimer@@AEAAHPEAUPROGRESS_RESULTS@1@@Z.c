/*
 * XREFs of ?_ComputeResults@CProgressTimer@@AEAAHPEAUPROGRESS_RESULTS@1@@Z @ 0x1803C5498
 * Callers:
 *     ?GetMillisecondsRemaining@CProgressTimer@@UEAAJPEA_K@Z @ 0x1803C3440 (-GetMillisecondsRemaining@CProgressTimer@@UEAAJPEA_K@Z.c)
 * Callees:
 *     ?_MillisecondsFromTick@@YA_K_K@Z @ 0x180145378 (-_MillisecondsFromTick@@YA_K_K@Z.c)
 *     ?_AddMeanData@CProgressTimer@@AEAAX_K@Z @ 0x1803C4688 (-_AddMeanData@CProgressTimer@@AEAAX_K@Z.c)
 *     McTemplateU0xxx_EtwEventWriteTransfer @ 0x1803C727C (McTemplateU0xxx_EtwEventWriteTransfer.c)
 */

__int64 __fastcall CProgressTimer::_ComputeResults(__int64 this, struct CProgressTimer::PROGRESS_RESULTS *a2)
{
  int v2; // esi
  struct CProgressTimer::PROGRESS_RESULTS *v3; // rdi
  int v4; // eax
  CProgressTimer *v5; // rbx
  int v6; // ebp
  __int64 v7; // rcx
  unsigned int v8; // esi
  __int64 v9; // r9
  __int64 v10; // r8
  bool v11; // zf
  __int64 v13; // [rsp+20h] [rbp-38h]

  v2 = *(_DWORD *)(this + 8056);
  v3 = a2;
  v4 = *(_DWORD *)(this + 8060);
  v5 = (CProgressTimer *)this;
  *(_QWORD *)a2 = 0LL;
  *((_QWORD *)a2 + 1) = 0LL;
  for ( *((_QWORD *)a2 + 2) = 0LL; v2; --v2 )
  {
    v6 = v4 - 1;
    if ( v4 - 1 < 0 )
      v6 = 499;
    *(_QWORD *)v3 += *((_QWORD *)v5 + 2 * v4 + 7);
    v7 = *(_QWORD *)v3;
    *((_QWORD *)v3 + 1) += *((_QWORD *)v5 + 2 * v4 + 8);
    if ( _MillisecondsFromTick(v7) > 0x9C40 )
      break;
    v4 = v6;
  }
  v8 = 1;
  if ( *((_QWORD *)v3 + 1) )
  {
    CProgressTimer::_AddMeanData(v5, *(_QWORD *)v3 / *((_QWORD *)v3 + 1));
    v9 = *((_QWORD *)v5 + 1110);
    *((_DWORD *)v5 + 2014) = 0;
    *((_DWORD *)v5 + 2015) = 499;
    v11 = (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0;
    *((_QWORD *)v3 + 2) = v9;
    if ( !v11 )
    {
      this = v9 * (*((_QWORD *)v5 + 1116) - *((_QWORD *)v5 + 1115));
      a2 = (struct CProgressTimer::PROGRESS_RESULTS *)(*(_QWORD *)v3 % *((_QWORD *)v3 + 1));
      LOBYTE(v13) = this;
      v10 = *(_QWORD *)v3 / *((_QWORD *)v3 + 1);
      goto LABEL_15;
    }
  }
  else if ( *((_DWORD *)v5 + 2216) )
  {
    v11 = (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0;
    v9 = *((_QWORD *)v5 + 1110);
    *((_QWORD *)v3 + 2) = v9;
    if ( !v11 )
    {
      v13 = v9 * (*((_QWORD *)v5 + 1116) - *((_QWORD *)v5 + 1115));
      goto LABEL_10;
    }
  }
  else
  {
    v8 = 0;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      LOBYTE(v13) = 0;
      LODWORD(v9) = 0;
LABEL_10:
      LODWORD(v10) = 0;
LABEL_15:
      McTemplateU0xxx_EtwEventWriteTransfer(this, (_DWORD)a2, v10, v9, v13);
    }
  }
  return v8;
}
