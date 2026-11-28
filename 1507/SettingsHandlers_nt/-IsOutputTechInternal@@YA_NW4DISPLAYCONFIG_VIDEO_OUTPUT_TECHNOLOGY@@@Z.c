/*
 * XREFs of ?IsOutputTechInternal@@YA_NW4DISPLAYCONFIG_VIDEO_OUTPUT_TECHNOLOGY@@@Z @ 0x1801F07AC
 * Callers:
 *     ?SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z @ 0x1800CBBC8 (-SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z.c)
 *     ?_ApplyVSAExtend@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z @ 0x1800CDC9C (-_ApplyVSAExtend@CDisplayData@@AEAAJPEBUtagVIEWOPTION@@@Z.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x1801F08C4 (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsOutputTechInternal(unsigned int a1)
{
  int v1; // eax
  _BOOL8 result; // rax

  result = 1;
  if ( (a1 & 0x80000000) != 0x80000000 )
  {
    if ( a1 > 0xD )
      return 0;
    v1 = 10304;
    if ( !_bittest(&v1, a1) )
      return 0;
  }
  return result;
}
