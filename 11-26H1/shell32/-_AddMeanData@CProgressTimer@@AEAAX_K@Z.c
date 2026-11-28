/*
 * XREFs of ?_AddMeanData@CProgressTimer@@AEAAX_K@Z @ 0x1803C4688
 * Callers:
 *     ?_ComputeResults@CProgressTimer@@AEAAHPEAUPROGRESS_RESULTS@1@@Z @ 0x1803C5498 (-_ComputeResults@CProgressTimer@@AEAAHPEAUPROGRESS_RESULTS@1@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CProgressTimer::_AddMeanData(CProgressTimer *this, __int64 a2)
{
  unsigned int v3; // r9d
  unsigned __int64 v4; // rbx
  unsigned __int64 v6; // rdx
  __int64 v7; // r8
  unsigned __int64 v8; // r10
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx

  v3 = *((_DWORD *)this + 2216);
  v4 = 1LL;
  v6 = *((_QWORD *)this + 1109);
  v7 = (*((_DWORD *)this + 2217) + 1) % 0x64u;
  *((_DWORD *)this + 2217) = v7;
  if ( v3 >= 0x64 )
  {
    v10 = v6 - *((_QWORD *)this + v7 + 1008);
    v8 = v10 + a2;
    if ( v10 + a2 >= v10 )
    {
      *((_QWORD *)this + 1109) = v8;
      goto LABEL_9;
    }
    goto LABEL_8;
  }
  ++v3;
  v8 = v6 + a2;
  *((_DWORD *)this + 2216) = v3;
  if ( v6 + a2 < v6 )
  {
LABEL_8:
    v8 = v6;
    goto LABEL_9;
  }
  *((_QWORD *)this + 1109) = v8;
  if ( (unsigned int)v7 % 3 == 2 && v3 <= (int)v7 + 1 )
  {
    v9 = ((int)v7 - 2) / 3u;
    *((_QWORD *)this + 1109) = v8 - *((_QWORD *)this + v9 + 1008);
    *((_QWORD *)this + v9 + 1008) = 0LL;
    v3 = --*((_DWORD *)this + 2216);
    v8 = *((_QWORD *)this + 1109);
    LODWORD(v7) = *((_DWORD *)this + 2217);
  }
LABEL_9:
  if ( v8 / v3 > 1 )
    v4 = v8 / v3;
  *((_QWORD *)this + 1110) = v4;
  *((_QWORD *)this + (unsigned int)v7 + 1008) = a2;
}
