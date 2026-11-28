/*
 * XREFs of ??4ActivityData@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAAEAV012@$$QEAV012@@Z @ 0x180073388
 * Callers:
 *     ??4?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180073CC8 (--4-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAAEAV01@$$QEAV01@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::ActivityBase<1,70368744177664,5>::ActivityData::operator=(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  volatile signed __int32 *v6; // rcx
  __int64 v7; // rbp
  volatile signed __int32 *v8; // rdi

  *(_DWORD *)a1 = *(_DWORD *)a2;
  *(_BYTE *)(a1 + 4) = *(_BYTE *)(a2 + 4);
  *(_OWORD *)(a1 + 8) = *(_OWORD *)(a2 + 8);
  *(_OWORD *)(a1 + 24) = *(_OWORD *)(a2 + 24);
  *(_DWORD *)a2 = 0;
  v4 = *(_QWORD *)(a2 + 40);
  *(_BYTE *)(a2 + 4) = 0;
  *(_QWORD *)(a1 + 40) = v4;
  *(_DWORD *)(a1 + 48) = *(_DWORD *)(a2 + 48);
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
  v5 = *(_QWORD *)(a1 + 64);
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a2 + 64);
  LOBYTE(v4) = *(_BYTE *)(a2 + 72);
  *(_QWORD *)(a2 + 64) = v5;
  LOBYTE(v5) = *(_BYTE *)(a1 + 72);
  *(_BYTE *)(a1 + 72) = v4;
  *(_BYTE *)(a2 + 72) = v5;
  *(_DWORD *)(a1 + 84) = *(_DWORD *)(a2 + 84);
  *(_OWORD *)(a1 + 88) = *(_OWORD *)(a2 + 88);
  *(_OWORD *)(a1 + 104) = *(_OWORD *)(a2 + 104);
  *(_OWORD *)(a1 + 120) = *(_OWORD *)(a2 + 120);
  *(_OWORD *)(a1 + 136) = *(_OWORD *)(a2 + 136);
  *(_OWORD *)(a1 + 152) = *(_OWORD *)(a2 + 152);
  *(_OWORD *)(a1 + 168) = *(_OWORD *)(a2 + 168);
  *(_OWORD *)(a1 + 184) = *(_OWORD *)(a2 + 184);
  *(_OWORD *)(a1 + 200) = *(_OWORD *)(a2 + 200);
  *(_OWORD *)(a1 + 216) = *(_OWORD *)(a2 + 216);
  v6 = *(volatile signed __int32 **)(a1 + 232);
  v7 = *(_QWORD *)(a2 + 240);
  v8 = *(volatile signed __int32 **)(a2 + 232);
  if ( v6 )
  {
    if ( _InterlockedExchangeAdd(v6, 0xFFFFFFFF) == 1 )
      free(*(void **)(a1 + 232));
    *(_QWORD *)(a1 + 232) = 0LL;
    *(_QWORD *)(a1 + 240) = 0LL;
  }
  if ( v8 )
  {
    *(_QWORD *)(a1 + 232) = v8;
    *(_QWORD *)(a1 + 240) = v7;
    _InterlockedIncrement(v8);
  }
  *(_DWORD *)(a1 + 80) = *(_DWORD *)(a2 + 80);
  return a1;
}
