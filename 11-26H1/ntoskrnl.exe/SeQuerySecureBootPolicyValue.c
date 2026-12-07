/*
 * XREFs of SeQuerySecureBootPolicyValue
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     SepSecureBootFindMatchingRegistryRule
 */

__int64 __fastcall SeQuerySecureBootPolicyValue(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        int a3,
        void *a4,
        unsigned int a5,
        unsigned int *a6)
{
  unsigned int v8; // ebx
  _DWORD *MatchingRegistryRule; // rax
  __int64 v10; // rcx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  unsigned int v16; // r9d
  size_t v17; // r8
  __int64 v18; // r10
  const void *v19; // r10

  if ( !qword_140E68268 )
  {
    return (unsigned int)-2143092730;
  }
  MatchingRegistryRule = SepSecureBootFindMatchingRegistryRule((__int64)a1, a1, a2);
  if ( !MatchingRegistryRule )
  {
    return (unsigned int)-1073741772;
  }
  v10 = (unsigned int)MatchingRegistryRule[3];
  v11 = *(unsigned __int16 *)(v10 + qword_140E68260);
  if ( a3 != v11 )
  {
    return (unsigned int)-1073741772;
  }
  v12 = v11 & 0x1F;
  if ( v12 )
  {
    v13 = v12 - 2;
    if ( v13 )
    {
      v14 = v13 - 2;
      if ( !v14 )
      {
        v18 = qword_140E68260 + 8;
        v16 = 4 * *(unsigned __int16 *)(v10 + qword_140E68260 + 6);
        v17 = 4LL * *(unsigned __int16 *)(v10 + qword_140E68260 + 6);
        goto LABEL_19;
      }
      v15 = v14 - 1;
      if ( v15 )
      {
        if ( v15 != 5 )
        {
          return (unsigned int)-1073741822;
        }
        v16 = *(unsigned __int16 *)(v10 + qword_140E68260 + 2);
        v17 = *(unsigned __int16 *)(v10 + qword_140E68260 + 2);
        goto LABEL_18;
      }
      v17 = 8LL;
    }
    else
    {
      v17 = 4LL;
    }
    v18 = qword_140E68260 + 2;
    v16 = v17;
    goto LABEL_19;
  }
  v17 = *(unsigned __int16 *)(v10 + qword_140E68260 + 2);
  v16 = *(unsigned __int16 *)(v10 + qword_140E68260 + 2);
LABEL_18:
  v18 = qword_140E68260 + 4;
LABEL_19:
  v19 = (const void *)(v10 + v18);
  v8 = 0;
  *a6 = v16;
  if ( a4 )
  {
    if ( a5 >= v16 )
    {
      memmove(a4, v19, v17);
    }
    else
    {
      return (unsigned int)-1073741789;
    }
  }
  return v8;
}
