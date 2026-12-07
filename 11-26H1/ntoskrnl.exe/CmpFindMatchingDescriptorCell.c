/*
 * XREFs of CmpFindMatchingDescriptorCell
 * Callers:
 *     CmpGetSecurityDescriptorNodeEx
 *     CmpSetSecurityDescriptorInfo
 * Callees:
 *     memcmp
 *     RtlLengthSecurityDescriptorStrict
 */

char __fastcall CmpFindMatchingDescriptorCell(__int64 a1, _DWORD *a2, int a3, unsigned int *a4, _QWORD *a5)
{
  unsigned int v8; // eax
  size_t v9; // r15
  unsigned int v10; // r10d
  int v11; // edi
  _DWORD *v12; // r11
  _QWORD *v13; // r14
  _QWORD *v14; // rbx
  unsigned int v16; // ebp

  v8 = RtlLengthSecurityDescriptorStrict((__int64)a2);
  v9 = v8;
  v10 = v8 >> 2;
  v11 = 0;
  v12 = a2;
  if ( v8 >= 4 )
  {
    do
    {
      v11 = *v12++ + __ROR4__(v11, 29);
      --v10;
    }
    while ( v10 );
  }
  v13 = (_QWORD *)(a1 + 16 * ((v11 & 0x3F) + 119LL));
  v14 = (_QWORD *)*v13;
  if ( (_QWORD *)*v13 != v13 )
  {
    while ( v14 != v13 )
    {
      if ( *((_DWORD *)v14 - 1) == v11 )
      {
        v16 = *((_DWORD *)v14 - 2);
        if ( a3 == v16 >> 31 && (_DWORD)v9 == *((_DWORD *)v14 + 4) && !memcmp(a2, v14 + 3, v9) )
        {
          *a4 = v16;
          if ( a5 )
          {
            *a5 = v14 - 1;
          }
          return 1;
        }
      }
      v14 = (_QWORD *)*v14;
    }
  }
  return 0;
}
