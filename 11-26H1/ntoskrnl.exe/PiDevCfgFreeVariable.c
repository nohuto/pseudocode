/*
 * XREFs of PiDevCfgFreeVariable
 * Callers:
 *     PiDevCfgFreeResolveContext
 *     PiDevCfgResolveVariable
 * Callees:
 *     _PnpCtxRegDeleteTree
 *     ExFreePoolWithTag
 *     RtlFreeAnsiString
 *     ZwClose
 */

void __fastcall PiDevCfgFreeVariable(UNICODE_STRING *P)
{
  wchar_t *Buffer; // rcx
  int v3; // edx

  RtlFreeAnsiString(P + 1);
  Buffer = P[2].Buffer;
  if ( Buffer )
  {
    v3 = *(_DWORD *)&P[2].Length;
    if ( (_WORD)v3 == 0x8000 )
    {
      if ( (v3 & 0x100000) != 0 )
      {
        PnpCtxRegDeleteTree(*(__int64 *)&PiPnpRtlCtx, P[2].Buffer, 0LL);
      }
      ZwClose(P[2].Buffer);
    }
    else
    {
      ExFreePoolWithTag(Buffer, 0);
    }
  }
  ExFreePoolWithTag(P, 0);
}
