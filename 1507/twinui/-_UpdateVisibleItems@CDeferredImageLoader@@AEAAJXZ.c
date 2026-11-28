/*
 * XREFs of ?_UpdateVisibleItems@CDeferredImageLoader@@AEAAJXZ @ 0x1802C904C
 * Callers:
 *     ?OnTilesRealized@CDeferredImageLoader@@UEAAJW4GRID_REALIZED_SET_OPTIONS@@@Z @ 0x1802C86A0 (-OnTilesRealized@CDeferredImageLoader@@UEAAJW4GRID_REALIZED_SET_OPTIONS@@@Z.c)
 *     ?OnUpdateLayout@CDeferredImageLoader@@UEAAJXZ @ 0x1802C87E0 (-OnUpdateLayout@CDeferredImageLoader@@UEAAJXZ.c)
 *     ?_UpdateScrollDirection@CDeferredImageLoader@@AEAAXXZ @ 0x1802C8FD4 (-_UpdateScrollDirection@CDeferredImageLoader@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CSet@I@@QEAA@XZ @ 0x1801140F0 (--1-$CSet@I@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Contains@?$CSet@I@@QEBAJAEBI@Z @ 0x1802B4088 (-Contains@-$CSet@I@@QEBAJAEBI@Z.c)
 *     ?Single@?$CSet@I@@QEBAJPEAI@Z @ 0x1802C8A20 (-Single@-$CSet@I@@QEBAJPEAI@Z.c)
 */

__int64 __fastcall CDeferredImageLoader::_UpdateVisibleItems(CDeferredImageLoader *this)
{
  __int64 v1; // rdi
  int v3; // r12d
  int v4; // r14d
  _DWORD *v5; // rcx
  __int64 v6; // rdi
  unsigned int v7; // r15d
  int v8; // eax
  _BYTE v10[16]; // [rsp+20h] [rbp-10h] BYREF
  int v11; // [rsp+70h] [rbp+40h] BYREF
  int v12; // [rsp+78h] [rbp+48h] BYREF
  _DWORD *v13; // [rsp+80h] [rbp+50h] BYREF
  _DWORD *v14; // [rsp+88h] [rbp+58h] BYREF

  v1 = *((_QWORD *)this + 4);
  v13 = 0LL;
  v3 = -1;
  v11 = -1;
  (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v1 + 144LL))(v1, v10);
  v4 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, _DWORD **, _QWORD))(**((_QWORD **)this + 5) + 144LL))(
         *((_QWORD *)this + 5),
         v10,
         &v13,
         0LL);
  if ( v4 >= 0 )
  {
    v5 = v13;
    if ( v13 && *v13 )
    {
      v6 = *((_QWORD *)this + 5);
      v14 = 0LL;
      v4 = (*(__int64 (__fastcall **)(__int64, _BYTE *, _DWORD **, __int64))(*(_QWORD *)v6 + 144LL))(v6, v10, &v14, 1LL);
      if ( v4 >= 0 )
      {
        v4 = CSet<unsigned int>::Single(&v14, (__int64)&v11);
        if ( v4 >= 0 && *((_DWORD *)this + 12) == 3 )
        {
          v7 = v11;
          v12 = v11;
          if ( v11 != -1 )
          {
            do
            {
              if ( (unsigned int)CSet<unsigned int>::Contains((__int64 *)&v13, (__int64)&v12) == -2147319765 )
                break;
              v3 = v7;
              (*(void (__fastcall **)(_QWORD, _QWORD, __int64, int *))(**((_QWORD **)this + 5) + 72LL))(
                *((_QWORD *)this + 5),
                v7,
                4LL,
                &v12);
              v7 = v12;
            }
            while ( v3 != v12 );
          }
          v11 = v3;
        }
      }
      CSet<unsigned int>::~CSet<unsigned int>(&v14);
      v5 = v13;
    }
    if ( v4 >= 0 )
    {
      v13 = (_DWORD *)*((_QWORD *)this + 8);
      v8 = v11;
      *((_QWORD *)this + 8) = v5;
      *((_DWORD *)this + 18) = v8;
    }
  }
  CSet<unsigned int>::~CSet<unsigned int>(&v13);
  return (unsigned int)v4;
}
