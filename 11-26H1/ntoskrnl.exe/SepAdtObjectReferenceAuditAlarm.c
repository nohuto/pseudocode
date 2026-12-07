/*
 * XREFs of SepAdtObjectReferenceAuditAlarm
 * Callers:
 *     ObpCheckObjectReference
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     memset_0
 *     SepAdtLogAuditRecord
 *     SepAuditFailed
 *     SepQueryNameString
 *     SepQueryTypeString
 */

void __fastcall SepAdtObjectReferenceAuditAlarm(volatile signed __int64 *a1, __int64 *a2, unsigned int a3, char a4)
{
  __int64 v7; // rcx
  unsigned __int16 *v8; // rdi
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // r15
  __int64 v12; // r12
  signed int TypeString; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned int v16; // r8d
  unsigned __int16 *v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rax
  unsigned __int16 *v21; // [rsp+28h] [rbp-D8h] BYREF
  PVOID P; // [rsp+30h] [rbp-D0h] BYREF
  int Src; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+44h] [rbp-BCh]
  __int16 v25; // [rsp+50h] [rbp-B0h]
  __int16 v26; // [rsp+52h] [rbp-AEh]
  _DWORD v27[258]; // [rsp+58h] [rbp-A8h]

  memset_0(&Src, 0, 0x418uLL);
  v7 = a2[2];
  v8 = 0LL;
  v9 = *a2;
  P = 0LL;
  v21 = 0LL;
  v10 = v9;
  v11 = *(_QWORD *)(v7 + 24);
  if ( !v9 )
  {
    v10 = v7;
  }
  v12 = **(_QWORD **)(v10 + 152);
  v25 = 121;
  v26 = 8;
  Src = 3;
  v24 = 4691LL;
  if ( !a4 )
  {
    v26 = 16;
  }
  TypeString = SepQueryNameString(a1, &P);
  if ( TypeString >= 0 )
  {
    TypeString = SepQueryTypeString((__int64)a1, (PVOID *)&v21);
    if ( TypeString < 0 )
    {
      v8 = v21;
    }
    else
    {
      v27[8 * HIDWORD(v24)] = 4;
      v27[8 * HIDWORD(v24) + 1] = 4 * *(unsigned __int8 *)(v12 + 1) + 8;
      *(_QWORD *)&v27[8 * HIDWORD(v24) + 6] = v12;
      ++HIDWORD(v24);
      v27[8 * HIDWORD(v24)] = 1;
      v27[8 * HIDWORD(v24) + 1] = 32;
      *(_QWORD *)&v27[8 * HIDWORD(v24) + 6] = &SeSubsystemName;
      v14 = 8LL * (unsigned int)++HIDWORD(v24);
      if ( v9 )
      {
        v15 = *(_QWORD *)(v9 + 24);
        v27[v14] = 5;
        v27[8 * HIDWORD(v24) + 1] = 8;
        *(_QWORD *)&v27[8 * HIDWORD(v24) + 2] = v15;
      }
      else
      {
        v27[v14] = 5;
        v27[8 * HIDWORD(v24) + 1] = 8;
        *(_QWORD *)&v27[8 * HIDWORD(v24) + 2] = v11;
      }
      v8 = v21;
      v16 = ++HIDWORD(v24);
      if ( v21 )
      {
        v27[8 * v16] = 1;
        v27[8 * HIDWORD(v24) + 1] = *v8 + 16;
        *(_QWORD *)&v27[8 * HIDWORD(v24) + 6] = v8;
        v16 = HIDWORD(v24);
      }
      v17 = (unsigned __int16 *)P;
      v18 = v16 + 1;
      HIDWORD(v24) = v16 + 1;
      if ( P )
      {
        v27[8 * v18] = 1;
        v27[8 * HIDWORD(v24) + 1] = *v17 + 16;
        *(_QWORD *)&v27[8 * HIDWORD(v24) + 6] = v17;
        LODWORD(v18) = HIDWORD(v24);
      }
      v19 = (unsigned int)(v18 + 1);
      HIDWORD(v24) = v19;
      v27[8 * v19] = 7;
      v27[8 * HIDWORD(v24) + 1] = 4;
      *(_QWORD *)&v27[8 * HIDWORD(v24) + 2] = a3;
      *(_QWORD *)&v27[8 * HIDWORD(v24) + 4] = v16;
      ++HIDWORD(v24);
      v27[8 * HIDWORD(v24)] = 10;
      v27[8 * HIDWORD(v24) + 1] = 4;
      *(_QWORD *)&v27[8 * HIDWORD(v24) + 2] = a3;
      ++HIDWORD(v24);
      v27[8 * HIDWORD(v24)] = 11;
      v27[8 * HIDWORD(v24) + 1] = 8;
      *(_QWORD *)&v27[8 * HIDWORD(v24) + 2] = a2[3];
      ++HIDWORD(v24);
      SepAdtLogAuditRecord(&Src);
    }
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
  if ( TypeString < 0 )
  {
    SepAuditFailed(TypeString);
  }
}
