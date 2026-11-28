/*
 * XREFs of ??4ActivityData@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800B83E8
 * Callers:
 *     ??4?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800B8250 (--4-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAAEAV01@$$QEAV01@@Z.c)
 * Callees:
 *     ?assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z @ 0x1800BAB6C (-assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z.c)
 */

__int64 __fastcall wil::ActivityBase<1,35184372088832,5>::ActivityData::operator=(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx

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
  wil::details::shared_buffer::assign(
    (wil::details::shared_buffer *)(a1 + 232),
    *(int **)(a2 + 232),
    *(_QWORD *)(a2 + 240));
  *(_DWORD *)(a1 + 80) = *(_DWORD *)(a2 + 80);
  return a1;
}
