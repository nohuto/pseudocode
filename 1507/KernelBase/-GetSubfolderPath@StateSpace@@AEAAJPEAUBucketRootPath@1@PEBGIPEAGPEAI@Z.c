/*
 * XREFs of ?GetSubfolderPath@StateSpace@@AEAAJPEAUBucketRootPath@1@PEBGIPEAGPEAI@Z @ 0x18003A7E4
 * Callers:
 *     ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x18003A784 (-GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 * Callees:
 *     ?StringCchCopyW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x18003840C (-StringCchCopyW@CommonHelper@@SA-BJPEAGIPEBG@Z.c)
 *     ?StringCchCatW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x18003B2BC (-StringCchCatW@CommonHelper@@SA-BJPEAGIPEBG@Z.c)
 */

ULONG __fastcall StateSpace::GetSubfolderPath(
        StateSpace *this,
        struct StateSpace::BucketRootPath *a2,
        const unsigned __int16 *a3,
        int a4,
        unsigned __int16 *a5,
        unsigned int *a6)
{
  unsigned int v6; // ebx
  ULONG result; // eax

  v6 = *((_DWORD *)a2 + 2) + a4 + 1;
  if ( *a6 < v6 )
  {
    result = 122;
LABEL_3:
    *a6 = v6;
    return result;
  }
  *a6 = 0;
  result = CommonHelper::StringCchCopyW(a5, v6, *(const unsigned __int16 **)a2);
  if ( !result )
  {
    result = CommonHelper::StringCchCatW(a5, v6, a3);
    if ( !result )
      goto LABEL_3;
  }
  return result;
}
