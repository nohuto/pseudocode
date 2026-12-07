/*
 * XREFs of NtGdiEngComputeGlyphSet
 * Callers:
 *     <none>
 * Callees:
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?_AllocUserMem@UMPDOBJ@@AEAAPEAXKH@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?WriteFD_GLYPHSET@@YAHPEAU_FD_GLYPHSET@@0K@Z
 *     EngComputeGlyphSet
 */

__int64 __fastcall NtGdiEngComputeGlyphSet(INT nCodePage, INT nFirstChar, INT cChars)
{
  __int64 v3; // rbx
  __int64 v5; // rdi
  struct _GRETHREAD *CurrentThread; // rax
  UMPDOBJ *v9; // r14
  FD_GLYPHSET *v10; // rax
  struct _FD_GLYPHSET *v11; // rsi
  unsigned int cjThis; // ebp
  __int64 v14; // rax
  _BYTE v15[32]; // [rsp+20h] [rbp-78h] BYREF
  UMPDOBJ *v16; // [rsp+40h] [rbp-58h]

  v3 = 0LL;
  v5 = 0LL;
  CurrentThread = GreGetCurrentThread();
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v15, CurrentThread);
  v9 = v16;
  if ( v16 )
  {
    v10 = EngComputeGlyphSet(nCodePage, nFirstChar, cChars);
    v11 = v10;
    if ( v10 )
    {
      cjThis = v10->cjThis;
      if ( v10->cjThis )
      {
        v14 = (__int64)UMPDOBJ::_AllocUserMem(v9, cjThis, 0);
        v5 = v14;
        if ( v14 )
        {
          v5 = -(__int64)((unsigned int)WriteFD_GLYPHSET((struct _FD_GLYPHSET *)v14, v11, cjThis) != 0) & v14;
        }
      }
      EngFreeMem(v11);
    }
    v3 = v5;
  }
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v15);
  return v3;
}
