/*
 * XREFs of ?ShutdownServices@CImmersiveShellComponent@@UEAAJPEAUIProfferService@@@Z @ 0x1801EE470
 * Callers:
 *     <none>
 * Callees:
 *     memmove_0 @ 0x18000D48C (memmove_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall CImmersiveShellComponent::ShutdownServices(
        CImmersiveShellComponent *this,
        struct IProfferService *a2)
{
  __int64 v2; // rbp
  unsigned __int64 v5; // r15
  __int64 v6; // r14
  __int64 v7; // rdi
  unsigned __int64 v8; // r8

  v2 = *((_QWORD *)this + 3);
  if ( v2 )
  {
    v5 = v2 - 1;
    v6 = 32 * v2;
    do
    {
      v7 = *(_QWORD *)(v6 + *((_QWORD *)this + 2) - 16);
      if ( v7 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      ((void (__fastcall *)(struct IProfferService *, _QWORD))a2->lpVtbl->RevokeService)(
        a2,
        *(unsigned int *)(v6 + *((_QWORD *)this + 2) - 8));
      v8 = *((_QWORD *)this + 3);
      if ( v5 < v8 )
      {
        if ( v5 != v8 - 1 )
          memmove_0(
            (void *)(v6 + *((_QWORD *)this + 2) - 32LL),
            (const void *)(v6 + *((_QWORD *)this + 2)),
            32 * (v8 - v5) - 32);
        --*((_QWORD *)this + 3);
      }
      v6 -= 32LL;
      --v5;
      --v2;
    }
    while ( v2 );
  }
  return (*(__int64 (__fastcall **)(CImmersiveShellComponent *, struct IProfferService *))(*(_QWORD *)this + 88LL))(
           this,
           a2);
}
