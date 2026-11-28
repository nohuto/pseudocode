/*
 * XREFs of ?_IsFixedSizeModalExperience@ModalWindowExperienceManager@@CA_NPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@@Z @ 0x18026EA08
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x18026F178 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall ModalWindowExperienceManager::_IsFixedSizeModalExperience(
        struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *a1)
{
  char v2; // bl
  __int64 v4; // [rsp+40h] [rbp+20h] BYREF
  __int64 v5; // [rsp+48h] [rbp+28h] BYREF
  __int64 v6; // [rsp+50h] [rbp+30h] BYREF

  v5 = 0LL;
  v4 = 0LL;
  v6 = 0LL;
  v2 = 0;
  if ( (*(int (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, __int64 *))(*(_QWORD *)a1 + 168LL))(
         a1,
         &v5) < 0
    || (*(int (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, __int64 *))(*(_QWORD *)a1 + 56LL))(
         a1,
         &v4) < 0
    || (*(int (__fastcall **)(struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, __int64 *))(*(_QWORD *)a1 + 184LL))(
         a1,
         &v6) < 0 )
  {
    return 0;
  }
  if ( *(float *)&v5 == *(float *)&v4 && *((float *)&v5 + 1) == *((float *)&v4 + 1) && *(float *)&v4 == *(float *)&v6 )
    return *((float *)&v4 + 1) == *((float *)&v6 + 1);
  return v2;
}
