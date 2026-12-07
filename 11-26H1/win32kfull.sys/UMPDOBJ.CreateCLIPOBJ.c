/*
 * XREFs of ?CreateCLIPOBJ@UMPDOBJ@@QEAAPEAU_CLIPOBJ@@XZ
 * Callers:
 *     NtGdiEngCreateClip
 * Callees:
 *     ?ThunkDDIOBJ@UMPDOBJ@@AEAAHPEAU_DDIOBJMAP@@PEAPEAXKPEAX@Z
 */

struct _CLIPOBJ *__fastcall UMPDOBJ::CreateCLIPOBJ(UMPDOBJ *this)
{
  struct _DDIOBJMAP *v1; // rsi
  CLIPOBJ *v3; // rbx
  void *Clip; // [rsp+40h] [rbp+8h] BYREF

  v1 = (UMPDOBJ *)((char *)this + 128);
  if ( !*((_QWORD *)this + 17) )
  {
    Clip = EngCreateClip();
    v3 = (CLIPOBJ *)Clip;
    if ( Clip )
    {
      if ( (unsigned int)UMPDOBJ::ThunkDDIOBJ(this, v1, &Clip, 0x18u, 0LL) )
      {
        return (struct _CLIPOBJ *)Clip;
      }
      EngDeleteClip(v3);
    }
  }
  return 0LL;
}
