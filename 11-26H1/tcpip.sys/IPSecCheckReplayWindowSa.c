/*
 * XREFs of IPSecCheckReplayWindowSa
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing
 * Callees:
 *     IPSecGetCurrentSecurityInfo
 *     IPSecGetIPProtoFromTransformType
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecCheckReplayWindowSa(unsigned int a1, __int64 a2, _DWORD *a3)
{
  int *CurrentSecurityInfo; // rax
  __int64 v5; // rcx
  int IPProtoFromTransformType; // edi
  _DWORD *v7; // r8
  unsigned int v8; // r9d
  __int64 v9; // r10
  __int64 v10; // r11
  unsigned int v11; // edx
  __int64 *v12; // rax
  __int64 v14; // rax
  __int64 v15; // rbx

  if ( !*(_DWORD *)(a2 + 168) )
  {
    return 0LL;
  }
  CurrentSecurityInfo = (int *)IPSecGetCurrentSecurityInfo(a2, *(_DWORD *)(a2 + 184) - 1, a3, a1);
  IPProtoFromTransformType = IPSecGetIPProtoFromTransformType(*CurrentSecurityInfo);
  if ( v8 )
  {
    v5 = *(_QWORD *)(v9 + 512);
    v11 = 0;
    v12 = *(__int64 **)v5;
    while ( 1 )
    {
      if ( v11 >= *(_DWORD *)(v5 + 8) )
      {
        return v10;
      }
      if ( v8 < *((_DWORD *)v12 + 2) )
      {
        break;
      }
      if ( v8 <= *((_DWORD *)v12 + 3) )
      {
        *a3 = 1;
        goto LABEL_15;
      }
      v12 = (__int64 *)*v12;
      ++v11;
    }
    if ( v11 )
    {
      return v10;
    }
    *a3 = 2;
  }
  else
  {
    *v7 = v10;
  }
LABEL_15:
  v14 = WfpReportSysErrorAsNtStatus(v5, "IPSecCheckReplayWindowSa", -1070202876);
  v15 = v14;
  if ( v14 )
  {
    if ( IPProtoFromTransformType == 50 )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_140232860 + 2);
    }
    else if ( IPProtoFromTransformType == 51 )
    {
      _InterlockedIncrement((_DWORD *)&xmmword_140232870 + 2);
    }
    _InterlockedIncrement((volatile signed __int32 *)&xmmword_140232890);
    WfpReportErrorIPSec(v14, "IPSecCheckReplayWindowSa", 3024LL);
  }
  return v15;
}
