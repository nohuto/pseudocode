/*
 * XREFs of NtGdiFONTOBJ_cGetAllGlyphHandles
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetDDIOBJ@U_FONTOBJ@@@UMPDOBJ@@QEAAPEAU_FONTOBJ@@PEAU1@@Z
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?bSafeCopyBits@@YAHPEAX0K@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     FONTOBJ_cGetAllGlyphHandles
 *     PALLOCNOZ
 */

__int64 __fastcall NtGdiFONTOBJ_cGetAllGlyphHandles(__int64 a1, __int64 a2)
{
  ULONG v4; // esi
  HGLYPH *v5; // rbx
  ULONG v6; // edi
  struct _GRETHREAD *CurrentThread; // rax
  FONTOBJ *v8; // rax
  FONTOBJ *v9; // r14
  ULONG AllGlyphHandles; // eax
  _BYTE v12[32]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v13; // [rsp+40h] [rbp-48h]

  v4 = 0;
  v5 = 0LL;
  v6 = 0;
  CurrentThread = GreGetCurrentThread();
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v12, CurrentThread);
  if ( v13 )
  {
    v8 = (FONTOBJ *)UMPDOBJ::GetDDIOBJ<_FONTOBJ>(v13, a1);
    v9 = v8;
    if ( v8 )
    {
      if ( a2 )
      {
        AllGlyphHandles = FONTOBJ_cGetAllGlyphHandles(v8, 0LL);
        v4 = AllGlyphHandles;
        if ( AllGlyphHandles )
        {
          if ( AllGlyphHandles > 0x9C4000 )
          {
            goto LABEL_7;
          }
          v5 = (HGLYPH *)PALLOCNOZ(4 * AllGlyphHandles, 1886221639LL);
        }
      }
      v6 = FONTOBJ_cGetAllGlyphHandles(v9, v5);
      if ( v6 && a2 )
      {
        if ( !v5 )
        {
          goto LABEL_7;
        }
        if ( !(unsigned int)bSafeCopyBits(a2, (__int64)v5, 4 * v4) )
        {
          v6 = 0;
        }
      }
      else if ( !v5 )
      {
        goto LABEL_7;
      }
      Win32FreePool(v5);
    }
  }
LABEL_7:
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v12);
  return v6;
}
