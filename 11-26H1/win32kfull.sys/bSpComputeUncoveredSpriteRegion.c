/*
 * XREFs of ?bSpComputeUncoveredSpriteRegion@@YAHAEAVPDEVOBJ@@AEAVRGNOBJ@@@Z
 * Callers:
 *     ?vSpComputeUncoveredRegion@@YAXPEAU_SPRITESTATE@@H@Z
 * Callees:
 *     ??0ENUMUNCOVERED@@QEAA@PEAU_SPRITESTATE@@@Z
 *     ?DownloadScans@ENUMUNCOVERED@@QEBA?AUSCAN_DATA@1@XZ
 */

__int64 __fastcall bSpComputeUncoveredSpriteRegion(struct PDEVOBJ *a1, struct RGNOBJ *a2)
{
  unsigned int v3; // ebx
  void *v5; // [rsp+20h] [rbp-48h] BYREF
  int v6; // [rsp+28h] [rbp-40h]
  _BYTE v7[56]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v8; // [rsp+70h] [rbp+8h] BYREF

  ENUMUNCOVERED::ENUMUNCOVERED((ENUMUNCOVERED *)v7, (struct _SPRITESTATE *)(*(_QWORD *)a1 + 80LL));
  ENUMUNCOVERED::DownloadScans((__int64)v7, (__int64)&v5);
  if ( v5 && v6 )
  {
    v8 = (*(_QWORD *)a2 + 24LL) & -(__int64)(*(_QWORD *)a2 != 0LL);
    v3 = RGNCOREOBJ::bUpload((__int64)&v8, (__int64)v5);
    Win32FreePool(v5);
    return v3;
  }
  else
  {
    RGNOBJ::vSet((__int64)a2);
    if ( v5 )
    {
      Win32FreePool(v5);
    }
    return 1LL;
  }
}
