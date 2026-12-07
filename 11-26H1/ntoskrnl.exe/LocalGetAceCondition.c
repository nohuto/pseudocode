/*
 * XREFs of LocalGetAceCondition
 * Callers:
 *     LocalConvertAclToString
 * Callees:
 *     LocalGetStringForRelativeAttribute
 *     LocalpGetStringForCondition
 *     RtlLengthSid
 */

__int64 __fastcall LocalGetAceCondition(
        unsigned __int8 *a1,
        char *a2,
        _QWORD *a3,
        unsigned int *a4,
        _DWORD *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        char a9)
{
  unsigned int v9; // ebp
  unsigned int v14; // r14d
  int v15; // ecx
  unsigned int v16; // esi
  unsigned int *v17; // rcx
  __int64 v18; // r9
  unsigned int StringForRelativeAttribute; // eax
  __int64 v20; // rax
  char v22; // bl
  int v23; // edi

  v9 = *a1;
  *a3 = 0LL;
  *a4 = 0;
  v14 = 0;
  if ( (unsigned __int8)v9 <= 0x12u )
  {
    v15 = 271872;
    if ( _bittest(&v15, v9) )
    {
LABEL_5:
      v16 = *((unsigned __int16 *)a1 + 1) - RtlLengthSid(a2) - 8;
      goto LABEL_6;
    }
  }
  if ( (_BYTE)v9 != 11 )
  {
    if ( (_BYTE)v9 != 21 )
    {
      return v14;
    }
    goto LABEL_5;
  }
  v22 = *((_DWORD *)a1 + 2) & 2;
  v23 = *((_DWORD *)a1 + 2) & 1;
  v16 = *((unsigned __int16 *)a1 + 1) - (v22 != 0 ? 0x10 : 0) - 16 * v23 - RtlLengthSid(a2) - 12;
LABEL_6:
  *a4 = v16;
  if ( v16 )
  {
    v17 = (unsigned int *)&a2[RtlLengthSid(a2)];
    if ( (_BYTE)v9 == 18 )
    {
      StringForRelativeAttribute = LocalGetStringForRelativeAttribute(v17, v16, a6, a7, a8, a9, (__int64)a3);
    }
    else
    {
      StringForRelativeAttribute = LocalpGetStringForCondition(v17, v16, (__int64)a3, v18, a6, a7, a8, a9);
    }
    v14 = StringForRelativeAttribute;
    if ( !StringForRelativeAttribute )
    {
      v20 = -1LL;
      do
      {
        ++v20;
      }
      while ( *(_WORD *)(*a3 + 2 * v20) );
      *a5 += 2 * (v20 + 1);
    }
  }
  return v14;
}
