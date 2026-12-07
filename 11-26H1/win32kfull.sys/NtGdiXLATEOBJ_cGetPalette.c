/*
 * XREFs of NtGdiXLATEOBJ_cGetPalette
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_XLATEOBJ@@@UMPDOBJ@@QEAAPEAU_XLATEOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?bSafeCopyBits@@YAHPEAX0K@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     PALLOCNOZ
 *     XLATEOBJ_cGetPalette
 */

__int64 __fastcall NtGdiXLATEOBJ_cGetPalette(__int64 a1, ULONG a2, ULONG a3, __int64 a4)
{
  ULONG Palette; // ebx
  struct _GRETHREAD *CurrentThread; // rax
  XLATEOBJ *v10; // r15
  ULONG *v11; // rax
  ULONG *v12; // rdi
  _BYTE v14[32]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v15; // [rsp+40h] [rbp-58h]

  Palette = 0;
  CurrentThread = GreGetCurrentThread();
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v14, CurrentThread);
  if ( v15 )
  {
    v10 = (XLATEOBJ *)UMPDOBJ::GetDDIOBJ<_XLATEOBJ>(v15, a1);
    if ( v10 )
    {
      if ( a4 )
      {
        if ( a3 <= 0x9C4000 )
        {
          v11 = (ULONG *)PALLOCNOZ(4 * a3, 1886221639LL);
          v12 = v11;
          if ( v11 )
          {
            Palette = XLATEOBJ_cGetPalette(v10, a2, a3, v11);
            if ( Palette )
            {
              Palette &= -((unsigned int)bSafeCopyBits(a4, (__int64)v12, 4 * a3) != 0);
            }
            Win32FreePool(v12);
          }
        }
      }
    }
  }
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v14);
  return Palette;
}
