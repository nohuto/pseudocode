/*
 * XREFs of ??_I@YAXPEAX_K1P6AX0@Z@Z
 * Callers:
 *     ??1RegDeleteStack@@QEAA@XZ
 * Callees:
 *     ??1RegDeleteStackFrame@@QEAA@XZ
 */

void __fastcall `vector destructor iterator'(char *a1, __int64 a2, __int64 a3, void (*a4)(void *))
{
  __int64 v4; // rbx
  void **v5; // rdi

  if ( a3 )
  {
    v4 = a3;
    v5 = (void **)&a1[16 * a3];
    do
    {
      v5 -= 2;
      RegDeleteStackFrame::~RegDeleteStackFrame(v5);
      --v4;
    }
    while ( v4 );
  }
}
