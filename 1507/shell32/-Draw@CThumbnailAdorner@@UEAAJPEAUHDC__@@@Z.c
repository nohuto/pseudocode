/*
 * XREFs of ?Draw@CThumbnailAdorner@@UEAAJPEAUHDC__@@@Z @ 0x18004B140
 * Callers:
 *     <none>
 * Callees:
 *     ?Draw@CSprocketsAdorner@@UEAAJPEAUHDC__@@@Z @ 0x1800ECB20 (-Draw@CSprocketsAdorner@@UEAAJPEAUHDC__@@@Z.c)
 *     ?Draw@CDropShadowAdorner@@UEAAJPEAUHDC__@@@Z @ 0x1800ECFD0 (-Draw@CDropShadowAdorner@@UEAAJPEAUHDC__@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 */

__int64 __fastcall CThumbnailAdorner::Draw(CThumbnailAdorner *this, HDC a2)
{
  __int64 v4; // rdi
  unsigned int v5; // ebx
  int (*v6)(CDropShadowAdorner *__hidden, HDC); // rbx
  int v7; // eax
  __int64 v8; // rdi

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Thumbnails_Adornment_Start);
  v4 = *((_QWORD *)this + 6);
  v5 = 0;
  if ( !v4
    || ((v6 = *(int (**)(CDropShadowAdorner *__hidden, HDC))(*(_QWORD *)v4 + 32LL), v6 != CDropShadowAdorner::Draw)
      ? ((char *)v6 != (char *)CSprocketsAdorner::Draw
       ? (v7 = ((__int64 (__fastcall *)(_QWORD, HDC))v6)(*((_QWORD *)this + 6), a2))
       : (v7 = CSprocketsAdorner::Draw(*((CSprocketsAdorner **)this + 6), a2)))
      : (v7 = CDropShadowAdorner::Draw(*((CDropShadowAdorner **)this + 6), a2)),
        v5 = v7,
        v7 >= 0) )
  {
    v8 = *((_QWORD *)this + 7);
    if ( v8 )
      v5 = (*(__int64 (__fastcall **)(_QWORD, HDC))(*(_QWORD *)v8 + 32LL))(*((_QWORD *)this + 7), a2);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Thumbnails_Adornment_Stop);
  return v5;
}
