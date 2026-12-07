/*
 * XREFs of EngCreateClip
 * Callers:
 *     ?MulEnableSurface@@YAPEAUHSURF__@@PEAUDHPDEV__@@@Z
 * Callees:
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     __security_check_cookie
 *     EngAllocMem
 *     EngDeleteClip
 */

CLIPOBJ *EngCreateClip(void)
{
  CLIPOBJ *v0; // rbx
  __int64 v2; // [rsp+20h] [rbp-28h] BYREF
  struct _RECTL v3; // [rsp+28h] [rbp-20h] BYREF

  v0 = (CLIPOBJ *)EngAllocMem(1u, 0x98u, 0x76726447u);
  if ( !v0 )
  {
    return v0;
  }
  v2 = 0LL;
  RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v2, 0x70uLL);
  if ( v2 )
  {
    *(_QWORD *)&v0[2].rclBounds.top = v2;
    v3.top = -134217728;
    v3.left = -134217728;
    *(_WORD *)&v0->iDComplexity = 256;
    v3.bottom = 0x7FFFFFF;
    v3.right = 0x7FFFFFF;
    v0->iMode = 0;
    RGNOBJ::vSet((RGNOBJ *)&v2, &v3);
    return v0;
  }
  EngDeleteClip(v0);
  return 0LL;
}
