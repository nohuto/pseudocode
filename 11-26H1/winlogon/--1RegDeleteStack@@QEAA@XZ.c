/*
 * XREFs of ??1RegDeleteStack@@QEAA@XZ @ 0x14005B8B0
 * Callers:
 *     ?SafeRegDeleteTree@@YAJPEAUHKEY__@@PEBG@Z @ 0x14005D624 (-SafeRegDeleteTree@@YAJPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ??_V@YAXPEAX_K@Z @ 0x140055C88 (--_V@YAXPEAX_K@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x14005B968 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void __fastcall RegDeleteStack::~RegDeleteStack(
        RegDeleteStack *this,
        unsigned __int64 a2,
        __int64 a3,
        void (*a4)(void *))
{
  char *v4; // rcx
  char *v5; // rbx

  if ( *(_QWORD *)this )
  {
    *(_QWORD *)(*(_QWORD *)this + 8LL) = 0LL;
    **(_QWORD **)this = 0LL;
    v4 = *(char **)this;
    if ( v4 )
    {
      v5 = v4 - 8;
      `vector destructor iterator'(v4, a2, *((_QWORD *)v4 - 1), a4);
      operator delete[](v5);
    }
  }
}
