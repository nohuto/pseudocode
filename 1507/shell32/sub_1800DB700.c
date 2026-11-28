/*
 * XREFs of sub_1800DB700 @ 0x1800DB700
 * Callers:
 *     ?SetString@CAssocShellElement@@UEAAJPEBG@Z @ 0x180031AF0 (-SetString@CAssocShellElement@@UEAAJPEBG@Z.c)
 *     ?GetSubstitutedPath@@YAJPEBGPEAG_K@Z @ 0x180069310 (-GetSubstitutedPath@@YAJPEBGPEAG_K@Z.c)
 *     ?Initialize@CUADBLog@@UEAAJPEAUHKEY__@@K@Z @ 0x18007B0E0 (-Initialize@CUADBLog@@UEAAJPEAUHKEY__@@K@Z.c)
 *     ?_AddFromHKCR@CTaskEnumHKCR@@AEAAXXZ @ 0x1800DA5A0 (-_AddFromHKCR@CTaskEnumHKCR@@AEAAXXZ.c)
 *     ?ResolveStringSid@CSidResolver@@UEAAJPEBG0KPEAPEAG@Z @ 0x1800DAA50 (-ResolveStringSid@CSidResolver@@UEAAJPEBG0KPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800DB700(_WORD *a1, __int64 a2, _QWORD *a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // ebx
  __int64 v6; // r11
  __int64 v8; // r9
  __int16 v9; // ax
  __int64 result; // rax

  v5 = 0;
  v6 = 0LL;
  if ( a2 )
  {
    v8 = a4 - (_QWORD)a1;
    while ( a5 )
    {
      v9 = *(_WORD *)((char *)a1 + v8);
      if ( !v9 )
        break;
      *a1 = v9;
      --a5;
      ++a1;
      ++v6;
      if ( !--a2 )
        goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    --a1;
    v5 = -2147024774;
    --v6;
  }
  *a1 = 0;
  result = v5;
  if ( a3 )
    *a3 = v6;
  return result;
}
