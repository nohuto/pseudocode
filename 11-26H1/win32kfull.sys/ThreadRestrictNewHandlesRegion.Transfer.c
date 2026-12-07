/*
 * XREFs of ?Transfer@ThreadRestrictNewHandlesRegion@@QEAAXPEAV1@@Z
 * Callers:
 *     ?ReTarget@ReEnableTRNH@@QEAA_NPEAU_GRETHREAD@@@Z
 *     ?UnReTarget@ReEnableTRNH@@QEAAXXZ
 * Callees:
 *     Feature_538943800__private_IsEnabledDeviceUsageNoInline
 *     memmove
 */

void __fastcall ThreadRestrictNewHandlesRegion::Transfer(
        ThreadRestrictNewHandlesRegion *this,
        struct ThreadRestrictNewHandlesRegion *a2)
{
  char *v4; // rax
  char *v5; // rcx

  *((_QWORD *)a2 + 3) = *((_QWORD *)this + 3);
  v4 = (char *)this + 48;
  v5 = (char *)*((_QWORD *)this + 5);
  if ( v5 == v4 )
  {
    memmove((char *)a2 + 48, v4, 4LL * *((_QWORD *)this + 3));
  }
  else
  {
    *((_QWORD *)a2 + 5) = v5;
    *((_QWORD *)this + 5) = v4;
    if ( (unsigned int)Feature_538943800__private_IsEnabledDeviceUsageNoInline() )
    {
      *((_QWORD *)a2 + 4) = *((_QWORD *)this + 4);
      *((_QWORD *)this + 4) = 8LL;
    }
  }
  *((_QWORD *)this + 3) = 0LL;
}
