/*
 * XREFs of ?UnreferenceNetworkedFontFileNode@NetworkedFontFileTable@@YA_NPEAUNETWORKED_FONT_FILE_NODE@@@Z
 * Callers:
 *     ?ObtainSectionForNetworkedFontFile@NetworkedFontFileTable@@YAJPEAXPEBGPEAT_LARGE_INTEGER@@PEAPEAXPEAPEAUNETWORKED_FONT_FILE_NODE@@@Z
 *     ?vUnreferenceFileviewSection@@YAXPEAUFILEVIEW@@@Z
 * Callees:
 *     ??0?$SEMOBJ@$0BK@@@QEAA@PEAUtagSILOGLOBALS@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BK@@@QEAAXXZ
 */

char __fastcall NetworkedFontFileTable::UnreferenceNetworkedFontFileNode(
        HANDLE *Buffer,
        struct NETWORKED_FONT_FILE_NODE *a2)
{
  __int64 SiloGlobals; // rsi
  char v5; // bl
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  SiloGlobals = UserGetSiloGlobals(Buffer, a2);
  SEMOBJ<26>::SEMOBJ<26>(&v7, (__int64 *)SiloGlobals);
  if ( (*((_DWORD *)Buffer + 8))-- == 1 )
  {
    if ( *Buffer )
    {
      ZwClose(*Buffer);
      *Buffer = 0LL;
    }
    RtlDeleteElementGenericTableAvl(*(PRTL_AVL_TABLE *)(SiloGlobals + 8), Buffer);
    v5 = 1;
  }
  else
  {
    v5 = 0;
  }
  SEMOBJ<26>::vUnlock(&v7);
  return v5;
}
