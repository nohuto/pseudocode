/*
 * XREFs of ??1TILE_DATA@@QEAA@XZ @ 0x1801172D0
 * Callers:
 *     ??1SHORTCUT_DATA@@QEAA@XZ @ 0x1800AD50C (--1SHORTCUT_DATA@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall TILE_DATA::~TILE_DATA(TILE_DATA *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  void *v13; // rcx
  void *v14; // rcx

  v2 = (void *)*((_QWORD *)this + 41);
  if ( v2 )
  {
    CoTaskMemFree(v2);
    *((_QWORD *)this + 41) = 0LL;
  }
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  v3 = (void *)*((_QWORD *)this + 38);
  if ( v3 )
  {
    CoTaskMemFree(v3);
    *((_QWORD *)this + 38) = 0LL;
  }
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  v4 = (void *)*((_QWORD *)this + 35);
  if ( v4 )
  {
    CoTaskMemFree(v4);
    *((_QWORD *)this + 35) = 0LL;
  }
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  v5 = (void *)*((_QWORD *)this + 32);
  if ( v5 )
  {
    CoTaskMemFree(v5);
    *((_QWORD *)this + 32) = 0LL;
  }
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  v6 = (void *)*((_QWORD *)this + 29);
  if ( v6 )
  {
    CoTaskMemFree(v6);
    *((_QWORD *)this + 29) = 0LL;
  }
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  v7 = (void *)*((_QWORD *)this + 26);
  if ( v7 )
  {
    CoTaskMemFree(v7);
    *((_QWORD *)this + 26) = 0LL;
  }
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  v8 = (void *)*((_QWORD *)this + 23);
  if ( v8 )
  {
    CoTaskMemFree(v8);
    *((_QWORD *)this + 23) = 0LL;
  }
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  v9 = (void *)*((_QWORD *)this + 20);
  if ( v9 )
  {
    CoTaskMemFree(v9);
    *((_QWORD *)this + 20) = 0LL;
  }
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  v10 = (void *)*((_QWORD *)this + 17);
  if ( v10 )
  {
    CoTaskMemFree(v10);
    *((_QWORD *)this + 17) = 0LL;
  }
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  v11 = (void *)*((_QWORD *)this + 14);
  if ( v11 )
  {
    CoTaskMemFree(v11);
    *((_QWORD *)this + 14) = 0LL;
  }
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  v12 = (void *)*((_QWORD *)this + 11);
  if ( v12 )
  {
    CoTaskMemFree(v12);
    *((_QWORD *)this + 11) = 0LL;
  }
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  v13 = (void *)*((_QWORD *)this + 8);
  if ( v13 )
  {
    CoTaskMemFree(v13);
    *((_QWORD *)this + 8) = 0LL;
  }
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  v14 = (void *)*((_QWORD *)this + 5);
  if ( v14 )
  {
    CoTaskMemFree(v14);
    *((_QWORD *)this + 5) = 0LL;
  }
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
}
