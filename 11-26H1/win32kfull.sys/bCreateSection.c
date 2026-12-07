/*
 * XREFs of ?bCreateSection@@YAHPEBGPEAUFILEVIEW@@HW4GreFileKind@@@Z
 * Callers:
 *     ?bMapFile@@YAHPEBGPEAUFILEVIEW@@HW4GreFileKind@@@Z
 *     EngMapFontFileFDInternal
 * Callees:
 *     ??0FileObj@Gre@@QEAA@PEBG_N@Z
 *     ?bCreateSectionFromHandle@@YAHPEAXPEBGPEAUFILEVIEW@@HW4GreFileKind@@@Z
 */

__int64 __fastcall bCreateSection(const unsigned __int16 *a1, __int64 a2, int a3, int a4)
{
  HANDLE v8; // rcx
  HANDLE Handle; // [rsp+30h] [rbp-18h] BYREF

  Gre::FileObj::FileObj(&Handle, a1, a3 != 0);
  v8 = Handle;
  Handle = 0LL;
  if ( !v8 )
  {
    return 0LL;
  }
  if ( !(unsigned int)bCreateSectionFromHandle(v8, a1, (_OWORD *)a2, a3, a4) )
  {
    if ( Handle )
    {
      ZwClose(Handle);
    }
    return 0LL;
  }
  if ( *(_BYTE *)(a2 + 45) )
  {
    ZwClose(*(HANDLE *)(a2 + 48));
    *(_QWORD *)(a2 + 48) = 0LL;
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return 1LL;
}
