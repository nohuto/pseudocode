/*
 * XREFs of ??0Event@Wrappers@WRL@Microsoft@@QEAA@PEAX@Z @ 0x1800F3B80
 * Callers:
 *     ??0CAppInstallHelper@@QEAA@XZ @ 0x180284FD0 (--0CAppInstallHelper@@QEAA@XZ.c)
 *     ??0CDevicesFlow@@QEAA@XZ @ 0x1804722A4 (--0CDevicesFlow@@QEAA@XZ.c)
 *     ??0CAppReadinessTaskCompletionHelper@@QEAA@XZ @ 0x18057C044 (--0CAppReadinessTaskCompletionHelper@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

Microsoft::WRL::Wrappers::Event *__fastcall Microsoft::WRL::Wrappers::Event::Event(
        Microsoft::WRL::Wrappers::Event *this,
        void *a2)
{
  *((_QWORD *)this + 1) = a2;
  *(_QWORD *)this = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::`vftable';
  return this;
}
