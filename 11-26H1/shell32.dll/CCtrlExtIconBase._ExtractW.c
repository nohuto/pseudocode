/*
 * XREFs of ?_ExtractW@CCtrlExtIconBase@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CCtrlExtIconBase::_ExtractW(
        CCtrlExtIconBase *this,
        const unsigned __int16 *a2,
        __int64 a3,
        HICON *a4,
        HICON *a5,
        unsigned int a6)
{
  void *v8; // rcx
  BOOL v9; // esi
  HICON v10; // rax
  HICON v11; // rax

  v8 = (void *)*((_QWORD *)this + 141);
  v9 = 1;
  if ( v8 )
  {
    if ( a4 )
    {
      v10 = (HICON)CopyImage(v8, 1u, (unsigned __int16)a6, (unsigned __int16)a6, 0x4000u);
      *a4 = v10;
      v9 = v10 == 0LL;
    }
    if ( a5 )
    {
      v11 = (HICON)CopyImage(*((HANDLE *)this + 141), 1u, HIWORD(a6), HIWORD(a6), 0x4000u);
      *a5 = v11;
      if ( v11 )
      {
        v9 = 0;
      }
    }
    if ( a4 && !*a4 )
    {
      if ( !a5 )
      {
        return 1;
      }
LABEL_16:
      if ( *a5 )
      {
        DestroyIcon(*a5);
        *a5 = 0LL;
      }
      return 1;
    }
    if ( a5 && !*a5 )
    {
      if ( a4 && *a4 )
      {
        DestroyIcon(*a4);
        *a4 = 0LL;
      }
      goto LABEL_16;
    }
  }
  return v9;
}
