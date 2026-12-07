/*
 * XREFs of ??1CDWMDisplaySet@@QEAA@XZ
 * Callers:
 *     ?Release@CDWMDisplaySet@@QEBAXXZ
 * Callees:
 *     ??1CBitmapSourceArray@@QEAA@XZ
 *     ?Release@CDWMDisplay@@QEBAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDWMDisplaySet::~CDWMDisplaySet(CDWMDisplaySet *this)
{
  int v2; // eax
  __int64 v3; // rbx
  void **i; // rsi
  CDWMDisplay *v5; // rcx
  __int64 v6; // rcx

  v2 = *((_DWORD *)this + 16) - 1;
  v3 = v2;
  for ( i = (void **)((char *)this + 40); v3 >= 0; --v3 )
  {
    v5 = (CDWMDisplay *)*((_QWORD *)*i + v3);
    if ( v5 )
    {
      CDWMDisplay::Release(v5);
      *((_QWORD *)*i + v3) = 0LL;
    }
  }
  v6 = *((_QWORD *)this + 1);
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  }
  CBitmapSourceArray::~CBitmapSourceArray(i);
}
