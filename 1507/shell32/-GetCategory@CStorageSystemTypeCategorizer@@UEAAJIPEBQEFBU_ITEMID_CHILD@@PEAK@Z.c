/*
 * XREFs of ?GetCategory@CStorageSystemTypeCategorizer@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180221060
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     GetBytesProperty @ 0x180555084 (GetBytesProperty.c)
 */

__int64 __fastcall CStorageSystemTypeCategorizer::GetCategory(
        CStorageSystemTypeCategorizer *this,
        unsigned int a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  __int64 v8; // rbp
  _DWORD *v9; // rax
  _DWORD v11[6]; // [rsp+30h] [rbp-48h] BYREF

  v4 = 0;
  if ( *((_QWORD *)this + 3) )
  {
    if ( a2 )
    {
      v8 = a2;
      do
      {
        *a4 = 9339;
        if ( (int)GetBytesProperty(*((_QWORD *)this + 3), *a3, &PKEY_DescriptionID, v11, 20) >= 0 )
        {
          v9 = &unk_180689338;
          while ( v11[0] != *v9 )
          {
            v9 += 2;
            if ( v9 == (_DWORD *)&unk_180689350 )
              goto LABEL_11;
          }
          *a4 = v9[1];
        }
LABEL_11:
        ++a3;
        ++a4;
        --v8;
      }
      while ( v8 );
    }
  }
  else
  {
    return (unsigned int)-2147024891;
  }
  return v4;
}
