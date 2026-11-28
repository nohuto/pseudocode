/*
 * XREFs of ?UtilInsertUbrIntoBuildLabEx@@YAJAEAVCString@@K@Z @ 0x1800D199C
 * Callers:
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800C9CF4 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x1800CF6BC (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?Sprintf@CString@@QEAAJPEBGZZ @ 0x1800CFAB0 (-Sprintf@CString@@QEAAJPEBGZZ.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1800CFF68 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UtilInsertUbrIntoBuildLabEx(struct CString *this, unsigned int a2)
{
  __int64 v4; // rsi
  __int64 v5; // rbp
  _WORD *v6; // rdi
  unsigned int v7; // r8d
  unsigned int v8; // eax
  char *v9; // r8
  __int64 v10; // rdx
  int v11; // ebx
  _WORD *v12; // rcx
  __int64 v13; // r9
  signed __int64 v14; // r8
  __int16 v15; // ax
  unsigned __int16 *v17[3]; // [rsp+38h] [rbp-30h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  v17[0] = 0LL;
  v17[1] = 0LL;
  v6 = 0LL;
  v7 = *((_DWORD *)this + 3);
  v8 = 0;
  if ( !v7 )
    goto LABEL_31;
  while ( *(_WORD *)(*(_QWORD *)this + 2LL * v8) != 46 )
  {
LABEL_5:
    if ( ++v8 >= v7 )
      goto LABEL_8;
  }
  if ( !v4 )
  {
    v4 = v8;
    goto LABEL_5;
  }
  v5 = v8;
LABEL_8:
  if ( !v4 || !v5 || v4 == v7 - 1 || v5 == v7 - 1 )
  {
LABEL_31:
    v11 = -2147024809;
    goto LABEL_32;
  }
  v6 = operator new(saturated_mul(v7 + 1, 2uLL));
  v9 = *(char **)this;
  v10 = (unsigned int)(*((_DWORD *)this + 3) + 1);
  v11 = 0;
  if ( (unsigned __int64)(v10 - 1) > 0x7FFFFFFE )
    v11 = -2147024809;
  if ( v11 < 0 )
  {
    if ( *((_DWORD *)this + 3) != -1 )
      *v6 = 0;
  }
  else
  {
    v11 = 0;
    if ( *((_DWORD *)this + 3) == -1 )
    {
      if ( *(_WORD *)v9 )
      {
        v11 = v6 != 0LL ? -2147024774 : -2147024809;
        goto LABEL_34;
      }
    }
    else
    {
      v12 = v6;
      v11 = 0;
      v13 = 2147483646 - v10;
      v14 = v9 - (char *)v6;
      do
      {
        if ( !(v13 + v10) )
          break;
        v15 = *(_WORD *)((char *)v12 + v14);
        if ( !v15 )
          break;
        *v12++ = v15;
        --v10;
      }
      while ( v10 );
      if ( !v10 )
      {
        --v12;
        v11 = -2147024774;
      }
      *v12 = 0;
    }
  }
  if ( v11 < 0 )
    goto LABEL_34;
  v6[v4 + 1] = 0;
  v11 = CString::Sprintf((CString *)v17, (wchar_t *)L"%s%d%s", v6, a2, *(_QWORD *)this + 2 * v5);
  if ( v11 >= 0 )
  {
    v11 = CString::Copy(this, (char *)v17[0]);
    if ( v11 >= 0 )
      v11 = 0;
  }
LABEL_32:
  if ( v6 )
    operator delete(v6);
LABEL_34:
  CString::UnInitialize((void **)v17, 1);
  return (unsigned int)v11;
}
