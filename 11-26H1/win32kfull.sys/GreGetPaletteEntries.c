/*
 * XREFs of GreGetPaletteEntries
 * Callers:
 *     <none>
 * Callees:
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??1EPALOBJ@@QEAA@XZ
 *     memmove
 */

__int64 __fastcall GreGetPaletteEntries(__int64 a1, unsigned int a2, unsigned int a3, void *a4)
{
  __int64 v4; // rsi
  Gre::Base *v7; // rcx
  __int64 v8; // rbx
  unsigned int v9; // edi
  unsigned int v10; // eax
  unsigned int v11; // eax
  struct Gre::Base::SESSION_GLOBALS *v12; // rax
  _QWORD v14[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = a2;
  EPALOBJ::EPALOBJ((EPALOBJ *)v14, a1);
  v8 = v14[0];
  v9 = 0;
  if ( v14[0] )
  {
    if ( a4 )
    {
      v10 = *(_DWORD *)(v14[0] + 28LL);
      if ( (unsigned int)v4 < v10 )
      {
        v11 = v10 - v4;
        if ( a3 > v11 )
        {
          a3 = v11;
        }
        memmove(a4, (const void *)(*(_QWORD *)(v14[0] + 112LL) + 4 * v4), 4LL * a3);
        v9 = a3;
      }
    }
    else
    {
      v9 = *(_DWORD *)(v14[0] + 28LL);
    }
    v12 = Gre::Base::Globals(v7);
    DEC_SHARE_REF_CNT((__int64)v12, v8);
    return v9;
  }
  else
  {
    EngSetLastError(6u);
    EPALOBJ::~EPALOBJ((EPALOBJ *)v14);
    return 0LL;
  }
}
