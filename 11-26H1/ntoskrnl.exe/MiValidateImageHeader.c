/*
 * XREFs of MiValidateImageHeader
 * Callers:
 *     MiValidateSectionCreate
 * Callees:
 *     MiStrongCodeImage
 *     MiWriteControlAreaFlags2
 *     SeValidateImageHeader
 */

__int64 __fastcall MiValidateImageHeader(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  unsigned int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-88h]
  __int64 v8; // [rsp+48h] [rbp-60h]
  __int64 v9; // [rsp+58h] [rbp-50h]
  __int64 v10; // [rsp+60h] [rbp-48h]
  __int64 v11; // [rsp+B0h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v11 = *(_QWORD *)(a1 + 80);
  LOBYTE(v10) = *(_BYTE *)(a1 + 33);
  LOBYTE(v9) = *(_BYTE *)(a1 + 32);
  LODWORD(v8) = *(_DWORD *)(a1 + 28);
  LODWORD(v7) = *(_DWORD *)(a1 + 72) << 12;
  v4 = SeValidateImageHeader(
         *(_QWORD *)a1,
         a2,
         (unsigned int)(*(_DWORD *)(a1 + 104) << 12),
         *(_QWORD *)(a1 + 64),
         v7,
         a1 + 44,
         a1 + 34,
         (__int64)KeGetCurrentThread()->ApcState.Process,
         *(_QWORD *)(a1 + 16),
         v8,
         (__int64)&v11,
         v9,
         v10,
         a1 + 35,
         a1 + 48);
  v5 = v4;
  *(_QWORD *)(a1 + 80) = v11;
  if ( v4 == 301 )
  {
    MiWriteControlAreaFlags2(v2, 0x20000, 0x20000, 0);
  }
  else if ( v4 != 302 )
  {
    goto LABEL_4;
  }
  *(_DWORD *)(a1 + 36) |= 1u;
LABEL_4:
  if ( (*(_DWORD *)(a1 + 36) & 1) != 0 )
  {
    MiStrongCodeImage(v2, 1u);
  }
  return v5;
}
