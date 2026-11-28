/*
 * XREFs of ?CopyToLocalTarget@ReservedForLocalUse@@YAJPEAPEAXKKPEAPEAEPEAEK@Z @ 0x180031908
 * Callers:
 *     ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K@Z @ 0x180031654 (-ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K@Z.c)
 * Callees:
 *     CopySid @ 0x1800319C0 (CopySid.c)
 *     GetLengthSid @ 0x1800319F0 (GetLengthSid.c)
 */

__int64 __fastcall ReservedForLocalUse::CopyToLocalTarget(
        PSID *this,
        void **a2,
        unsigned int a3,
        PSID *a4,
        unsigned __int8 **a5,
        unsigned __int8 *a6)
{
  unsigned int v8; // ebx
  int v10; // esi
  DWORD LengthSid; // eax
  __int64 v12; // r12
  PSID v13; // rcx
  __int64 v14; // rdx

  v8 = (unsigned int)a2;
  if ( !a3 )
    return 0LL;
  v10 = -(int)a2;
  while ( 1 )
  {
    LengthSid = GetLengthSid(*this);
    v12 = LengthSid;
    if ( *a4 > (char *)a5 + (unsigned int)a6 )
      break;
    CopySid(LengthSid, *a4, *this);
    v13 = *a4;
    ++this;
    v14 = v8++;
    v14 *= 2LL;
    a5[v14] = (unsigned __int8 *)*a4;
    LODWORD(a5[v14 + 1]) = 4;
    *a4 = (PSID)(((unsigned __int64)v13 + v12 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
    if ( v10 + v8 >= a3 )
      return 0LL;
  }
  return 2147500037LL;
}
