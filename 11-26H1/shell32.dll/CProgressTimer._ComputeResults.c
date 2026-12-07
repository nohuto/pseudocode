/*
 * XREFs of ?_ComputeResults@CProgressTimer@@AEAAHPEAUPROGRESS_RESULTS@1@@Z
 * Callers:
 *     ?GetMillisecondsRemaining@CProgressTimer@@UEAAJPEA_K@Z
 * Callees:
 *     ?_AddMeanData@CProgressTimer@@AEAAX_K@Z
 *     ?_MillisecondsFromTick@@YA_K_K@Z
 *     McTemplateU0xxx_EtwEventWriteTransfer
 */

__int64 __fastcall CProgressTimer::_ComputeResults(__int64 this, __int64 a2)
{
  int v2; // esi
  __int64 *v3; // rdi
  int v4; // eax
  __int64 v5; // rbx
  int v6; // ebp
  __int64 v7; // rcx
  unsigned int v8; // esi
  __int64 v9; // r9
  unsigned __int64 v10; // r8
  bool v11; // zf
  __int64 v13; // [rsp+20h] [rbp-38h]

  v2 = *(_DWORD *)(this + 8056);
  v3 = (__int64 *)a2;
  v4 = *(_DWORD *)(this + 8060);
  v5 = this;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  for ( *(_QWORD *)(a2 + 16) = 0LL; v2; --v2 )
  {
    v6 = v4 - 1;
    if ( v4 - 1 < 0 )
    {
      v6 = 499;
    }
    *v3 += *(_QWORD *)(v5 + 16LL * v4 + 56);
    v7 = *v3;
    v3[1] += *(_QWORD *)(v5 + 16LL * v4 + 64);
    if ( _MillisecondsFromTick(v7) > 0x9C40 )
    {
      break;
    }
    v4 = v6;
  }
  v8 = 1;
  if ( v3[1] )
  {
    CProgressTimer::_AddMeanData((CProgressTimer *)v5, *v3 / (unsigned __int64)v3[1]);
    v9 = *(_QWORD *)(v5 + 8880);
    *(_DWORD *)(v5 + 8056) = 0;
    *(_DWORD *)(v5 + 8060) = 499;
    v11 = (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0;
    v3[2] = v9;
    if ( !v11 )
    {
      this = v9 * (*(_QWORD *)(v5 + 8928) - *(_QWORD *)(v5 + 8920));
      a2 = *v3 % (unsigned __int64)v3[1];
      v13 = this;
      v10 = *v3 / (unsigned __int64)v3[1];
      goto LABEL_15;
    }
  }
  else if ( *(_DWORD *)(v5 + 8864) )
  {
    v11 = (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0;
    v9 = *(_QWORD *)(v5 + 8880);
    v3[2] = v9;
    if ( !v11 )
    {
      v13 = v9 * (*(_QWORD *)(v5 + 8928) - *(_QWORD *)(v5 + 8920));
      goto LABEL_10;
    }
  }
  else
  {
    v8 = 0;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v13 = 0LL;
      v9 = 0LL;
LABEL_10:
      v10 = 0LL;
LABEL_15:
      McTemplateU0xxx_EtwEventWriteTransfer(this, a2, v10, v9, v13);
    }
  }
  return v8;
}
