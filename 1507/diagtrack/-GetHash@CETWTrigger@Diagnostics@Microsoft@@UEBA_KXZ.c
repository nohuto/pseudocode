/*
 * XREFs of ?GetHash@CETWTrigger@Diagnostics@Microsoft@@UEBA_KXZ @ 0x18008FDD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CETWTrigger::GetHash(Microsoft::Diagnostics::CETWTrigger *this)
{
  unsigned __int64 v1; // r8
  __int64 v2; // rdx
  __int64 i; // r9
  __int64 v4; // rax
  __int64 v5; // rdx
  char v6; // al
  unsigned __int64 v8; // r9
  char *v9; // rax
  char *v10; // rcx

  v1 = 0LL;
  v2 = 2166136261LL;
  for ( i = 0LL; i < 2; ++i )
  {
    v4 = 16777619 * v2;
    v5 = *((_QWORD *)this + i + 30);
    v2 = v4 ^ v5;
  }
  v6 = *((_BYTE *)this + 273);
  if ( !v6 )
    return v2 + *((unsigned int *)this + 64);
  if ( v6 != 1 )
    return v2;
  v8 = *((_QWORD *)this + 22);
  if ( v8 >= 2 )
  {
    v9 = (char *)this + 160;
    if ( *((_QWORD *)this + 23) < 8uLL )
      v10 = (char *)this + 160;
    else
      v10 = *(char **)v9;
    if ( *((_QWORD *)v9 + 3) >= 8uLL )
      v9 = *(char **)v9;
    v1 = *(unsigned __int16 *)&v10[2 * v8 - 2] | (unsigned __int64)(*(unsigned __int16 *)&v9[2 * v8 - 4] << 16);
  }
  return v2 + v1;
}
