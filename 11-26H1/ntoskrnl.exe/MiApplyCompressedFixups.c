/*
 * XREFs of MiApplyCompressedFixups
 * Callers:
 *     MiPerformFixups
 * Callees:
 *     <none>
 */

__int64 __fastcall MiApplyCompressedFixups(
        ULONG_PTR BugCheckParameter2,
        _QWORD *BugCheckParameter3,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v6; // r9
  unsigned __int16 v7; // bp
  char v8; // r11
  unsigned __int8 *BugCheckParameter4; // r8
  int v10; // ecx
  _BYTE *v11; // rbx
  int v12; // ecx
  __int64 v13; // rax
  __int64 result; // rax
  __int16 v15; // bp

  v6 = BugCheckParameter3;
  v7 = 4;
  v8 = *(_BYTE *)(*(_QWORD *)((*(_QWORD *)(BugCheckParameter2 + 96) & 0xFFFFFFFFFFFFFFF8uLL) + 32) + 64LL) & 0xF;
  BugCheckParameter4 = (unsigned __int8 *)(a3 & 0xFFFFFFFFFFFFFFFEuLL);
  while ( 1 )
  {
    v10 = *BugCheckParameter4;
    v11 = BugCheckParameter4 + 1;
    if ( (v10 & 0xF0) == 0xF0 )
    {
      break;
    }
    if ( (_BYTE)v10 == 0xEF )
    {
      if ( *v11 <= 4u )
      {
        KeBugCheckEx(
          0x1Au,
          0x31uLL,
          BugCheckParameter2,
          (ULONG_PTR)BugCheckParameter3,
          (ULONG_PTR)(BugCheckParameter4 + 1));
      }
      v12 = (unsigned __int8)*v11;
      v13 = 2LL;
    }
    else
    {
      if ( (unsigned __int8)v10 >= 0xEBu )
      {
        v12 = 239 - v10;
      }
      else
      {
        v7 = *BugCheckParameter4;
        v12 = 1;
      }
      v13 = 1LL;
    }
LABEL_7:
    BugCheckParameter4 += v13;
    do
    {
      v6 = (_QWORD *)((char *)v6 + v7);
      if ( v6 >= BugCheckParameter3 + 512 )
      {
        KeBugCheckEx(0x1Au, 0x31uLL, BugCheckParameter2, (ULONG_PTR)BugCheckParameter3, (ULONG_PTR)BugCheckParameter4);
      }
      if ( v8 == 10 )
      {
        if ( ((unsigned __int16)v6 & 0xFFFu) <= 0xFF8 )
        {
          *v6 += a4;
        }
      }
      else if ( v8 == 3 && ((unsigned __int16)v6 & 0xFFFu) <= 0xFFC )
      {
        *(_DWORD *)v6 += a4;
      }
      --v12;
    }
    while ( v12 );
  }
  result = (unsigned __int8)*v11;
  if ( (_BYTE)result )
  {
    v15 = 16 * result;
    v13 = 2LL;
    v7 = v10 & 0xFF0F | v15;
    v12 = 1;
    goto LABEL_7;
  }
  return result;
}
