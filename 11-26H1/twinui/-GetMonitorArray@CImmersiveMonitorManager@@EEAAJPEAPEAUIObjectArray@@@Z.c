/*
 * XREFs of ?GetMonitorArray@CImmersiveMonitorManager@@EEAAJPEAPEAUIObjectArray@@@Z @ 0x18005F2D0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveMonitorManager::GetMonitorArray(CImmersiveMonitorManager *this, struct IObjectArray **a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  int v6; // edi
  int v7; // ebx
  __int64 v8; // rcx
  __int64 v10; // rsi
  int *v11; // rax
  int v12; // ecx
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  AcquireSRWLockExclusive(&SRWLock);
  v13 = 0LL;
  if ( !*((_BYTE *)this + 280) )
  {
    v6 = -2147019873;
    goto LABEL_16;
  }
  v13 = 0LL;
  v4 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( !v4 )
  {
    v6 = -2147024882;
LABEL_16:
    ReleaseSRWLockExclusive(&SRWLock);
    goto LABEL_6;
  }
  *v4 = &CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
  v4[1] = &CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
  v4[2] = &CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
  *((_DWORD *)v4 + 6) = 1;
  *(_QWORD *)((char *)v4 + 28) = 4LL;
  v4[5] = 0LL;
  v4[6] = 0LL;
  v4[7] = 0LL;
  v4[8] = 0LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, __int64 *))*v4)(
         v4,
         &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
         &v13);
  (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  v7 = 0;
  if ( v6 >= 0 )
  {
    v10 = 0LL;
    do
    {
      v11 = (int *)*((_QWORD *)this + 17);
      if ( v11 )
        v12 = *v11;
      else
        v12 = 0;
      if ( v7 >= v12 )
        break;
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 40LL))(
             v13,
             *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 1) + v10) + 16LL));
      ++v7;
      v10 += 8LL;
    }
    while ( v6 >= 0 );
  }
  ReleaseSRWLockExclusive(&SRWLock);
  if ( v6 >= 0 )
    v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IObjectArray **))v13)(
           v13,
           &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
           a2);
LABEL_6:
  v8 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
