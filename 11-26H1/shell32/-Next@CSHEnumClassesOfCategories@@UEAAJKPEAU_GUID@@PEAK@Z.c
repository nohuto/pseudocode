/*
 * XREFs of ?Next@CSHEnumClassesOfCategories@@UEAAJKPEAU_GUID@@PEAK@Z @ 0x1801B76F0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItem @ 0x180158DC4 (DSA_GetItem.c)
 *     ?_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z @ 0x18015FC0C (-_WriteClassesOfCategory@@YAJAEBU_GUID@@H@Z.c)
 *     SHReadImplementingClassesOfCategory @ 0x18022CABC (SHReadImplementingClassesOfCategory.c)
 *     SHReadRequiringClassesOfCategory @ 0x18035AF44 (SHReadRequiringClassesOfCategory.c)
 */

__int64 __fastcall CSHEnumClassesOfCategories::Next(
        CSHEnumClassesOfCategories *this,
        unsigned int a2,
        struct _GUID *a3,
        unsigned int *a4)
{
  struct _DSA **v8; // rsi
  __int64 result; // rax
  unsigned int i; // edi
  __int64 v11; // r15
  unsigned int v12; // edi
  __int64 v13; // r15
  unsigned int v14; // edi
  int v15; // ebp
  int v16; // edx
  BOOL Item; // eax
  unsigned int v18; // ecx

  if ( a4 )
    *a4 = 0;
  v8 = (struct _DSA **)((char *)this + 16);
  result = 1LL;
  if ( !*((_QWORD *)this + 2) )
  {
    *((_DWORD *)this + 3) = 0;
    for ( i = 0; i < *((_DWORD *)this + 6); ++i )
    {
      v11 = 16LL * i;
      result = SHReadImplementingClassesOfCategory((struct _GUID *)(v11 + *((_QWORD *)this + 4)), v8);
      if ( (int)result < 0 )
      {
        result = _WriteClassesOfCategory((const struct _GUID *)(v11 + *((_QWORD *)this + 4)), 1);
        if ( (int)result < 0 )
          break;
        result = SHReadImplementingClassesOfCategory((struct _GUID *)(v11 + *((_QWORD *)this + 4)), v8);
        if ( (int)result < 0 )
          break;
      }
    }
    v12 = 0;
    if ( (int)result >= 0 )
    {
      while ( v12 < *((_DWORD *)this + 7) )
      {
        v13 = 16LL * v12;
        result = SHReadRequiringClassesOfCategory((struct _GUID *)(v13 + *((_QWORD *)this + 5)), v8);
        if ( (int)result < 0 )
        {
          result = _WriteClassesOfCategory((const struct _GUID *)(v13 + *((_QWORD *)this + 5)), 0);
          if ( (int)result < 0 )
            break;
          result = SHReadRequiringClassesOfCategory((struct _GUID *)(v13 + *((_QWORD *)this + 5)), v8);
          if ( (int)result < 0 )
            break;
        }
        ++v12;
      }
    }
  }
  if ( *v8 )
  {
    v14 = 0;
    v15 = *(_DWORD *)*v8;
    if ( a2 )
    {
      do
      {
        v16 = *((_DWORD *)this + 3);
        if ( v16 >= v15 )
          break;
        Item = DSA_GetItem(*v8, v16, &a3[v14]);
        v18 = v14 + 1;
        if ( !Item )
          v18 = v14;
        ++*((_DWORD *)this + 3);
        v14 = v18;
      }
      while ( v18 < a2 );
    }
    if ( a4 )
      *a4 = v14;
    return v14 != a2;
  }
  else if ( (int)result >= 0 )
  {
    return 1LL;
  }
  return result;
}
