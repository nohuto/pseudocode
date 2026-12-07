/*
 * XREFs of MiFillMapFileInfo
 * Callers:
 *     MiHandleInsertedDataVad
 *     MiLogMapFileEvent
 *     MmEnumerateAddressSpaceAndReferenceImages
 * Callees:
 *     MiDereferenceControlAreaFile
 *     MiGetProtoPteAddress
 *     MiLocateLockedVadEvent
 *     MiReadVadFlags
 *     MiReadVadFlags2
 *     MiReferenceControlAreaFile
 *     MiStartingOffset
 *     MiVadMapsLargeImage
 *     PsGetSessionIdEx
 */

unsigned __int64 __fastcall MiFillMapFileInfo(__int64 a1, __int64 a2)
{
  unsigned int VadFlags; // eax
  __int64 v5; // rcx
  __int64 v6; // r12
  __int64 v7; // rbx
  unsigned __int64 v8; // r15
  __int64 v9; // r13
  __int64 v10; // r14
  __int64 v11; // rbp
  __int64 v12; // r9
  unsigned __int64 v13; // r8
  __int64 v14; // rbp
  __int64 v15; // r14
  ULONG_PTR v16; // rax
  unsigned int SessionId; // eax
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rcx
  unsigned int VadFlags2; // eax
  unsigned __int64 v22; // rdx
  unsigned __int64 result; // rax
  __int64 v24; // rcx
  unsigned __int64 LockedVadEvent; // rax
  unsigned __int8 v26; // [rsp+60h] [rbp+8h]
  __int64 v27; // [rsp+68h] [rbp+10h] BYREF

  v27 = 0LL;
  VadFlags = MiReadVadFlags(a1);
  v6 = *(unsigned int *)(v5 + 24);
  v7 = VadFlags;
  v8 = *(_QWORD *)(v5 + 120) & 0xFFFFFFFFFFFFFFFEuLL;
  v9 = **(_QWORD **)(v5 + 80);
  v10 = *(unsigned __int8 *)(v5 + 32);
  v11 = *(unsigned __int8 *)(v5 + 33);
  v12 = *(unsigned int *)(v5 + 28);
  v13 = v6 | ((unsigned __int64)*(unsigned __int8 *)(a1 + 32) << 32);
  v26 = *(_BYTE *)(v5 + 32);
  *(_QWORD *)(a2 + 16) = 0LL;
  v14 = (((v12 | (v11 << 32)) - v13) << 12) + 4096;
  v15 = (v6 | (v10 << 32)) << 12;
  if ( !*(_QWORD *)(v9 + 64) )
  {
    *(_QWORD *)(a2 + 8) = *(_QWORD *)(a1 + 88);
    *(_QWORD *)(a2 + 16) |= 0xC0000000000000uLL;
    goto LABEL_6;
  }
  v16 = MiReferenceControlAreaFile(v9);
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(v16 + 24);
  MiDereferenceControlAreaFile(v9, v16);
  MiGetProtoPteAddress(a1, v6 | ((unsigned __int64)v26 << 32), 0, &v27);
  SessionId = PsGetSessionIdEx(v8);
  v18 = MiStartingOffset(v27, *(_QWORD *)(a1 + 88), SessionId);
  v19 = v18 ^ (*(_QWORD *)(a2 + 16) ^ v18) & 0xFFFF000000000000uLL;
  if ( (v7 & 0x1C) != 8 )
  {
    v20 = v19 & 0xFF3FFFFFFFFFFFFFuLL;
    goto LABEL_5;
  }
  if ( (v7 & 0x3E0) != 0xE0 )
  {
    v20 = v19 & 0xFF3FFFFFFFFFFFFFuLL | 0x80000000000000LL;
LABEL_5:
    *(_QWORD *)(a2 + 16) = v20;
    goto LABEL_6;
  }
  *(_QWORD *)(a2 + 16) = v19 & 0xFF3FFFFFFFFFFFFFuLL | 0x40000000000000LL;
  if ( MiVadMapsLargeImage(a1) )
  {
    LockedVadEvent = MiLocateLockedVadEvent(v24, 0x10u);
    v15 += (unsigned __int64)*(unsigned __int8 *)(LockedVadEvent + 24) << 16;
    v14 = *(_QWORD *)(LockedVadEvent + 32) << 12;
  }
LABEL_6:
  VadFlags2 = MiReadVadFlags2(a1);
  v22 = ((unsigned __int64)VadFlags2 << 53) ^ (*(_QWORD *)(a2 + 16) ^ ((unsigned __int64)VadFlags2 << 53)) & 0xFFDFFFFFFFFFFFFFuLL;
  *(_QWORD *)(a2 + 16) = v22;
  *(_DWORD *)(a2 + 40) = *(_DWORD *)(v8 + 464);
  result = (v7 & 0xFFFFFFFFFFFFFFE0uLL) << 43;
  *(_QWORD *)a2 = v15;
  *(_QWORD *)(a2 + 24) = v14;
  *(_QWORD *)(a2 + 16) = result ^ (result ^ v22) & 0xFFE0FFFFFFFFFFFFuLL;
  *(_QWORD *)(a2 + 32) = (*(unsigned int *)(a1 + 52) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 34) << 32)) << 12;
  return result;
}
